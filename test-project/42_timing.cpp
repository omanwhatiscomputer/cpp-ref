/* the chrono library: a platform agnostic benchmarking tool */
/* instrumentation: a profiling tool */

#include <iostream>
#include <chrono>
#include <thread>

/* utilzing the object lifetime management features to implement Timer */
class Timer
{
	std::chrono::time_point<std::chrono::steady_clock> start, end;
	std::chrono::duration<float> duration = std::chrono::seconds(0);
public:
	Timer()
	{
		start = std::chrono::high_resolution_clock::now();
	}

	~Timer()
	{
		end = std::chrono::high_resolution_clock::now();
		duration = end - start;
		std::cout << duration.count() * 1000.0f << " ms\n";
	}
};

void slowFunc() {
	Timer t;
	std::this_thread::sleep_for(std::chrono::seconds(1));
}

int main42()
{
	/* approach 1 - explicit */
	auto start = std::chrono::high_resolution_clock::now();
	std::this_thread::sleep_for(std::chrono::seconds(1));
	auto end = std::chrono::high_resolution_clock::now();

	std::chrono::duration<float> duration = end - start;
	std::cout << duration.count() << " seconds\n";

	/*-------------------------------------------------------*/

	/* approach 2 - scoped timer */
	slowFunc();

	return 0;
}
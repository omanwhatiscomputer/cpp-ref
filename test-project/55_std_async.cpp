#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <chrono>
#include <future>
#include <mutex>


class Timer_T
{
	std::chrono::time_point<std::chrono::steady_clock> start, end;
	std::chrono::duration<float> duration = std::chrono::seconds(0);
	std::string m_Name = "Task";
public:
	Timer_T(const std::string& name) : m_Name(name)
	{
		start = std::chrono::high_resolution_clock::now();
	}
	Timer_T()
	{
		start = std::chrono::high_resolution_clock::now();
	}

	~Timer_T()
	{
		end = std::chrono::high_resolution_clock::now();
		duration = end - start;
		std::cout << m_Name << " took " << duration.count() * 1000.0f << " ms\n";
	}
};

static void writeToFileStream(std::mutex& mutex, std::ofstream& fso, const std::string& line)
{
	std::lock_guard<std::mutex> lock(mutex);
	fso << line;
	fso << std::endl;
	
}


int main55()
{
	// timed execution
	Timer_T t("File I/O");
	std::ifstream fs("55_test_input_file.txt");
	std::string content = "";
	std::string line;

	std::vector<std::string> lines;

	std::mutex writeMutex;

	// for single async call:
	//		std::future<void> result = std::async(std::launch::async, ...)
	//		result.wait();


	// for a set of async calls (used in this example)
	std::vector<std::future<void>> m_Futures; // This is to keep the instances created in async calls
	// define .wait for each and every instance in a for loop


	while (fs.is_open())
	{
		//std::get(fs, content);
		std::getline(fs, line);
		lines.push_back(line);

		if (fs.eof()) break;
	}
	fs.close();

	for (std::string& line : lines)
	{
		std::cout << line << "\n";
	}

	std::ofstream fso("55_test_output_file.txt", std::ios::app); // append to previously saved content
	if (fso.is_open())
	{
		for (std::string& line : lines)
		{
			/*
			* The std::ref function is required for writeMutex and fso because they are non-const lvalue references, 
			* which cannot be directly copied or moved into the std::async function.
			* 
			* On the other hand, std::string is a class type, and its objects can be copied or moved. 
			* When you pass a std::string object directly to std::async, it creates a copy of that object and passes the copy to the function.
			*/
			m_Futures.push_back(std::async(std::launch::async, &writeToFileStream, std::ref(writeMutex), std::ref(fso), line));
		}

		for(std::future<void>& future : m_Futures)
		{
			future.wait();
		}
		fso.close();
	}


	return 0;
}

// tut 101
// asynchronously write multiple stuff to a file 

int main55_a()
{
	std::ifstream fs("55_test_input_file.txt");
	std::string content = "";
	std::string line;


	while (fs.is_open())
	{
		//std::get(fs, content);
		std::getline(fs, line);
		content += line + "\n";

		if (fs.eof()) break;
	}
	fs.close();

	std::cout << content;
	return 0;
}


int main55_b()
{
	std::ifstream fs("55_test_input_file.txt");
	std::string content = "";
	std::string line;
	std::vector<std::string> lines;

	while (fs.is_open())
	{
		//std::get(fs, content);
		std::getline(fs, line);
		lines.push_back(line);

		if (fs.eof()) break;
	}
	fs.close();

	std::ofstream fso("55_test_output_file.txt"); // replace previously saved content
	//std::ofstream fso("55_test_output_file.txt", std::ios::app); // append to previously saved content
	if (fso.is_open())
	{
		for (std::string& line : lines)
		{
			fso << line;
			fso << std::endl;
		}
		fso.close();
	}
	
	return 0;
}
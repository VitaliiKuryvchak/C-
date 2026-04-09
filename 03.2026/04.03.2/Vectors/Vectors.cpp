
#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <limits>
std::vector<int> findSame(const std::vector<int>& v, int target) {
	std::vector<int> same;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] == target) {
			same.push_back(i);
		}
	}
	return same;
}

bool odd(int i)
{
	return (i % 2) == 1;
}



int main()
{

	int k = 2;
	std::vector<int>v = { 1,2,3,4,5 };
	std::rotate(v.begin(), v.end() - k, v.end());


	for (auto const& element : v) {
		std::cout << element << ' ';
	}
	std::cout << std::endl;

	std::vector<int>a = { 1,3,7,3,9,3 };
	int target = 3;
	std::vector<int>b = findSame(a,target);
	for (auto const& element : b) {
		std::cout << element << ' ';
	}
	std::cout << std::endl;

	std::vector<int>c = { 5,2,8,1,3 };
	auto bound = std::stable_partition(c.begin(), c.end(), odd);

	std::cout << "Sorted array: ";
	for (auto it = bound; it != c.end(); it++)
	{
		std::cout << ' ' << *it;
	}
	for(auto it= c.begin(); it != bound; it++)
	{
		std::cout << ' ' << *it;
	}
	std::cout << std::endl;


	double sum = 0;
	double av = 0;
	int value;
	std::vector<int> o;
	std::cout<< "Enter Array: ";
	do{
		std::cin >> value;
		if (value != 0) {
			o.push_back(value);
		}
		
	}while (value != 0);
	for (int mun : o) {
		std::cout << mun << " ";
	}
	for (int i = 0; i < o.size(); i++) {
		sum = o[i];
		av = sum / o.size();
	}
	std::cout << "Count: " << o.size() << "\n";
	std::cout << "Sum: " << sum << "\n";
	std::cout << "Average: " << av << "\n";

		return 0;
}


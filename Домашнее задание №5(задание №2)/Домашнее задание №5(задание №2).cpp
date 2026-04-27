// Домашнее задание №5(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <algorithm>
#include <vector>

int main()
{
	std::vector<int> vec;
	int size;
	std::cout << "Number of vector elements:";
	std::cin >> size;
	std::cout << "We introduce vector elements:";
	std::cout << std::endl;
	while (true)
	{
		int a;
		std::cin >> a;
		vec.push_back(a);
		if (vec.size() == size)
		{
			break;
		}
		
	}
	std::cout << "Vector before removing duplicates and sorting:";
	for (const auto& elem : vec)
	{
		std::cout << elem << " ";
	}
	for (int i = 0; i < vec.size(); i++)
	{
		for (int j = i + 1; j < vec.size();)
			if (vec[i] == vec[j])
			{
				vec.erase(vec.begin() + j);

			}
			else
			{
				j++;
			}
	}
	std::cout << std::endl;

	auto sorter = [](int b, int c)
		{
			return b > c;
		};

	std::sort(vec.begin(), vec.end(), sorter);

	std::cout << "The resulting vector after inputting the elements:";

	for (const auto& elem : vec)
	{
		std::cout << elem << " ";
	}
}





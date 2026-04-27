// Домашнее задание №5(задание №3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

template<class T>
class Vector
{
private:
	int Amount_memory;
	T* arr;
public:
	int size_massive;
	Vector()
	{
		std::cout << "Number of elements vector:";
		std::cin >> size_massive;
		Amount_memory = size_massive+2;
		arr = new int[Amount_memory]();
		std::cout << "We introduce vector elements:";
			for (int i = 0; i < size_massive; i++)
			{
				std::cin >> arr[i];
			};
	}
	int at(int index)
	{
		return arr[index];
	}
	void reserve()
	{

		if (size_massive >= Amount_memory)
		{
			Amount_memory = size_massive + 2;
		}
		
	}
	int capacity()
	{
		return Amount_memory;
	}
	int size()
	{
		return size_massive;
	}
	void push_back(T value)
	{
		if (size_massive >= Amount_memory) 
		{
			Amount_memory = size_massive + 2;
			T* arr_new = new T[Amount_memory];
			for (int i = 0; i < size_massive; i++) 
			{
				arr_new[i] = arr[i];
			}
			delete[] arr;
			arr = arr_new;
		}
		arr[size_massive] = value;
		size_massive++;
		
	}
	void print() 
	{
		for (int i = 0; i < size(); i++)
		{
			std::cout << arr[i] << " ";
		}
		std::cout << std::endl;
	}

	~Vector()
	{
		delete[] arr;
	}

};

int main()
{
	Vector<int> array; 
	std::cout << "We output the resulting vector:";
	array.print();
	array.push_back(42); 
	std::cout << "Vector after adding an element:";
	array.print();
	std::cout << "Vector after adding an element:";
	std::cout << "i=3:" << array.at(3) << std::endl;
	std::cout << "Vector size:"<< array.size() << std::endl;
	std::cout << "Vector memory capacity:" << array.capacity() << std::endl;
	array.push_back(23);
	array.push_back(90);
	std::cout << "Vector memory capacity:" << array.capacity() << std::endl;
	return 0;
}

  



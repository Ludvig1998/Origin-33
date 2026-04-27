// Домашнее задание №5(задание №1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <map>


int main()
{
	std::vector<std::string> vec = { "Hello world!!"};
	int cout_H = 0;
	int cout_l = 0;
	int cout_o= 0;
	int cout_probel = 0;
	int cout_simvol = 0;
	int cout_e = 0;
	int cout_w = 0;
	int cout_r = 0;
	int cout_d = 0;

	for (const auto& elem : vec)
	{
		std::cout << elem << " ";
		cout_H += std::count(elem.begin(), elem.end(), 'H');
		cout_l += std::count(elem.begin(), elem.end(), 'l');
		cout_o += std::count(elem.begin(), elem.end(), 'o');
		cout_probel += std::count(elem.begin(), elem.end(), ' ');
		cout_simvol += std::count(elem.begin(), elem.end(), '!');
		cout_e += std::count(elem.begin(), elem.end(), 'e');
		cout_w += std::count(elem.begin(), elem.end(), 'w');
		cout_r += std::count(elem.begin(), elem.end(), 'r');
		cout_d += std::count(elem.begin(), elem.end(), 'd');

	}
	std::cout<< std::endl;
	auto cmp = [](int a, int b) { return a > b; };
	std::multimap<int, std::string, decltype(cmp)> Symbol(cmp);
	Symbol.insert({
		{cout_H,"H:"}, {cout_e,"e:"} ,{cout_l,"l:"},{cout_o,"o:"},{cout_probel," :"},{cout_w,"w:"},{cout_r,"r:", },{ cout_d,"d:"},{cout_simvol,"!:"}
		});
	for (const auto& element : Symbol)
	{
		std::cout << element.second << " " << element.first << std::endl;
	}
	return 0;

}



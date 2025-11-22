// pr9_Child.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>

#include <conio.h>

int main(int argc, char *argv[])
{
	HANDLE hThread;
	char c;
	hThread = (HANDLE)atoi(argv[1]);
	while (true)
	{
		std::cout << "Нажмите f чтобы завершить дочерний процесс" << std::endl;
		std::cout << "Нажмите p чтобы приостановить дочерний процесс" << std::endl;
		std::cout << "Нажмите s чтобы запустить дочерний процесс" << std::endl;
		std::cin >> c;
		if (c == 'f')
		{
			std::cout << 'f' << std::endl;
			break;
		}
		if (c == 'p')
		{
			SuspendThread(hThread);
		}
		if (c == 's')
		{
			ResumeThread(hThread);
		}
	}
	TerminateThread(hThread, 0);
	CloseHandle(hThread);
	std::cout << "Нажмите любую клавишу" << std::endl;
	_getch();
	return 0;
}

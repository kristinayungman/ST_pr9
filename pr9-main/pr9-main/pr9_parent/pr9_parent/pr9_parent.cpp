// pr9_parent.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>


volatile int count=0;
void thread()
{
	while (true) 
	{
		count++;
		Sleep(500);
		std::cout << "cout =" << count << std::endl;
	}
}

int main()
{
	setlocale(0, "rus");
	while (true)
	{
		char c;
		std::cout << "Нажмите 1-Открыть Word" << std::endl;
		std::cout << "Нажмите 2-Открыть Excel" << std::endl;
		std::cout << "Нажмите 3-Открыть Paint" << std::endl;
		std::cout << "Нажмите 4-Открыть Notepad" << std::endl;
		std::cout << "Нажмите 5-Открыть дочерний счетчик" << std::endl;

		std::cin >> c;
		if (c == '1')
		{
			wchar_t lpszAppName[] = L"C:\\Program Files\\Microsoft Office\\root\\Office16\\WINWORD.EXE";
			STARTUPINFO si;
			PROCESS_INFORMATION pi;

			ZeroMemory(&si, sizeof(STARTUPINFO));
			si.cb = sizeof(STARTUPINFO);
			ZeroMemory(&pi, sizeof(pi));

			if (!CreateProcess(NULL,lpszAppName, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi))
			{
				std::cout << "Процесс не создан, Нажмите любую клавишу для завершения" << std::endl;
				_getch();
			}
			while (true)
			{
				char c;
				std::cout << "Нажмите z чтобы завершить дочерний процесс" << std::endl;
				std::cin >> c;
				if (c == 'z')
				{
					TerminateProcess(pi.hProcess, 1);
					break;
				}
			}
			CloseHandle(pi.hThread);
			CloseHandle(pi.hProcess);
			std::cin >> c;
		}
		if (c == '2')
		{
			wchar_t lpszAppName[] = L"C:\\Program Files\\Microsoft Office\\root\\Office16\\EXCEL.EXE";
			STARTUPINFO si;
			PROCESS_INFORMATION pi;

			ZeroMemory(&si, sizeof(STARTUPINFO));
			si.cb = sizeof(STARTUPINFO);
			ZeroMemory(&pi, sizeof(pi));

			if (!CreateProcess(NULL, lpszAppName, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi))
			{
				std::cout << "Процесс не создан, Нажмите любую клавишу для завершения" << std::endl;
				_getch();
			}
			while (true)
			{
				char c;
				std::cout << "Нажмите z чтобы завершить дочерний процесс" << std::endl;
				std::cin >> c;
				if (c == 'z')
				{
					TerminateProcess(pi.hProcess, 1);
					break;
				}
			}
			CloseHandle(pi.hThread);
			CloseHandle(pi.hProcess);
			std::cin >> c;
		}
		if (c == '3')
		{
			wchar_t lpszAppName[] = L"C:\\WINDOWS\\system32\\mspaint.exe";
			STARTUPINFO si;
			PROCESS_INFORMATION pi;

			ZeroMemory(&si, sizeof(STARTUPINFO));
			si.cb = sizeof(STARTUPINFO);
			ZeroMemory(&pi, sizeof(pi));

			if (!CreateProcess(NULL, lpszAppName, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi))
			{
				std::cout << "Процесс не создан, Нажмите любую клавишу для завершения" << std::endl;
				_getch();
			}
			while (true)
			{
				char c;
				std::cout << "Нажмите z чтобы завершить дочерний процесс" << std::endl;
				std::cin >> c;
				if (c == 'z')
				{
					TerminateProcess(pi.hProcess, 1);
					break;
				}
			}
			CloseHandle(pi.hThread);
			CloseHandle(pi.hProcess);
			std::cin >> c;
		}
		if (c == '4')
		{
			wchar_t lpszAppName[] = L"C:\\Program Files\\Notepad++\\notepad++.exe";
			STARTUPINFO si;
			PROCESS_INFORMATION pi;

			ZeroMemory(&si, sizeof(STARTUPINFO));
			si.cb = sizeof(STARTUPINFO);
			ZeroMemory(&pi, sizeof(pi));

			if (!CreateProcess(NULL, lpszAppName, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi))
			{
				std::cout << "Процесс не создан, Нажмите любую клавишу для завершения" << std::endl;
				_getch();
			}
			while (true)
			{
				char c;
				std::cout << "Нажмите z чтобы завершить дочерний процесс" << std::endl;
				std::cin >> c;
				if (c == 'z')
				{
					TerminateProcess(pi.hProcess, 1);
					break;
				}
			}
			CloseHandle(pi.hThread);
			CloseHandle(pi.hProcess);
			std::cin >> c;
		}
		if (c == '5')
		{
			wchar_t lpszAppName[256]= L"C:\\Юнгман\\pr9_parent\\x64\\Debug\\pr9_Child.exe ";
			wchar_t lpszHandle[256];
			STARTUPINFO si;
			PROCESS_INFORMATION pi;
			HANDLE hThread;
			DWORD IdThread;
			std::cout << "Нажмите любую клавишу, чтобы начать счетчик потока" << std::endl;
			_getch();
			
			hThread = CreateThread(NULL, 0, (LPTHREAD_START_ROUTINE)thread, NULL, 0, &IdThread);

				if (!SetHandleInformation(

					hThread,
					HANDLE_FLAG_INHERIT,
					HANDLE_FLAG_INHERIT))
				{
					std::cout << "Наследование не изменилось, нажмите любую клавишу, чтобы закончить";
					_getch();
					return GetLastError();

				}
				ZeroMemory(&si, sizeof(STARTUPINFO));
				si.cb = sizeof(STARTUPINFO);

				_itow_s((int)hThread, lpszHandle, 10);
				wcscat_s(lpszAppName, lpszHandle);

				if (!CreateProcess(NULL, lpszAppName, NULL, NULL, TRUE, CREATE_NEW_CONSOLE, NULL, NULL, &si, &pi))
				{
					std::cout << "Процесс не создан" << std::endl;
					return GetLastError();
				}
				CloseHandle(pi.hProcess);
				CloseHandle(pi.hThread);
			
				WaitForSingleObject(hThread, INFINITE);
				std::cout << "Для выхода нажмите любую клавишу" << std::endl;
				_getch();
				return 0;
		}
	}
	return 0;
}

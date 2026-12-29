extern "C" __declspec(dllimport)
void __stdcall ExitProcess(unsigned int);

extern "C" void mainCRTStartup()
{
    ExitProcess(42);
}

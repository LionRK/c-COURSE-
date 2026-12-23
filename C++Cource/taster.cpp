extern "C" __declspec(dllimport) void* __stdcall GetStdHandle(unsigned long);
extern "C" __declspec(dllimport) int __stdcall WriteFile(
	void*, const void*, unsigned long, unsigned long*, void*);

int main()
{
	const char text[] = "helloword";
	unsigned long written = 0;
	void* output = GetStdHandle(static_cast<unsigned long>(-11));

	if (!WriteFile(output, text, sizeof(text) - 1, &written, nullptr))
		return 1;

	return written == sizeof(text) - 1 ? 0 : 1;
}
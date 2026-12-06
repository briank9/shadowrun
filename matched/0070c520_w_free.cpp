// STATUS: MATCH
extern "C" __declspec(dllimport) void free(void* p);

struct W {
	char pad_0[0x198];
	void* ptr;
	void w_free();
};

// FUNCTION: 0070c520
void W::w_free()
{
	free(ptr);
}

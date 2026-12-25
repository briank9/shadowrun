// STATUS: MATCH
// DOES: [Text] Builds a text by a format in the buffer of 64 characters at offset 4 of the object.
extern "C" __declspec(dllimport) int __cdecl _vsnprintf_s(char* buffer, unsigned int sizeOfBuffer, unsigned int count, const char* format, char* argptr);
// FUNCTION: 0062fc50
void w__vsnprintf_s(int param_1, const char* param_2, int param_3)
{
    _vsnprintf_s((char*)(param_1 + 4), 0x40, 0x40, param_2, (char*)&param_3);
}

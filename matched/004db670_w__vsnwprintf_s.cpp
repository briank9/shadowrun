// STATUS: MATCH
// DOES: [Text] Writes a formatted wide text into a buffer of 512 characters.
// FUNCTION: 004db670
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* buffer, size_t sizeOfBuffer, size_t count, const wchar_t* format, char* argptr);

void w__vsnwprintf_s(wchar_t *param_1,size_t param_2,wchar_t *param_3,char param_4)
{
  _vsnwprintf_s(param_1,0x200,param_2,param_3,&param_4);
  return;
}

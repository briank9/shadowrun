// STATUS: MATCH
// Wrap_ArchiveWriteWString: WriteWString(arg1, arg2) (cdecl), returns arg1.
void __cdecl WriteWString(void* ar, const wchar_t* s);

// FUNCTION: 005f59e0
void* __cdecl Wrap_ArchiveWriteWString(void* ar, const wchar_t* s) {
  WriteWString(ar, s);
  return ar;
}

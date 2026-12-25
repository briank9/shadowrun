// STATUS: MATCH
// DOES: [Data] Writes a text with two-byte characters to a stream and returns the stream.
// Wrap_ArchiveWriteWString: WriteWString(arg1, arg2) (cdecl), returns arg1.
void __cdecl WriteWString(void* ar, const wchar_t* s);

// FUNCTION: 00585c50
void* __cdecl Wrap_ArchiveWriteWString(void* ar, const wchar_t* s) {
  WriteWString(ar, s);
  return ar;
}

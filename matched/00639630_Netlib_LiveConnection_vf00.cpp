// STATUS: MATCH
// DOES: [Core] Deleting destructor: destroys the object with its destructor and frees the memory if asked to.
// FLAGS: /O2 /Gy /EHsc
void __cdecl Mem_Free(void* p);

struct CExecuteScriptRequest {
  char pad_0[0x10];
  void DtorCriticalSectionMembers();
  virtual CExecuteScriptRequest* vf00_dup(unsigned char flags);
};

// FUNCTION: 00639630
CExecuteScriptRequest* CExecuteScriptRequest::vf00_dup(unsigned char flags) {
  DtorCriticalSectionMembers();
  if (flags & 1) {
    Mem_Free(this);
  }
  return this;
}

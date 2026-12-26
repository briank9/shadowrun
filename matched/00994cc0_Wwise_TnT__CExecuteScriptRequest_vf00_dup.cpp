// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Audio] Deleting destructor: calls Wwise_Obj_CallSlot4IfSet (009a9970); frees the memory of the object if asked to and returns it.
// NAME: Wwise_DeletingDestructor_00994cc0
void __cdecl Mem_Free(void* p);

struct CExecuteScriptRequest {
  char pad_0[0x10];
  void DtorCriticalSectionMembers();
  virtual CExecuteScriptRequest* vf00_dup(unsigned char flags);
};

// FUNCTION: 00994cc0
CExecuteScriptRequest* CExecuteScriptRequest::vf00_dup(unsigned char flags) {
  DtorCriticalSectionMembers();
  if (flags & 1) {
    Mem_Free(this);
  }
  return this;
}

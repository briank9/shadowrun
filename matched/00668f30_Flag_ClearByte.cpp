// STATUS: partial, the compiler emits mov byte [ecx],0 directly, original copies ecx to eax first (mov eax,ecx) - not found after 4 tries
struct Flag {
  void ClearByte();
};

// FUNCTION: 00668f30
void Flag::ClearByte() {
  unsigned char* p = (unsigned char*)this;
  *p = 0;
}

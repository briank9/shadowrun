// STATUS: MATCH
// NAME: Netlib::Overlapped::~Overlapped
// DOES: [Network] Closes the event of the record of a Windows request.
// FUNCTION: 00668fc0
struct Wrapper {
  char pad_0[0x20];
  void* field_20;
  void w_CloseHandle();
};

__declspec(dllimport) int __stdcall CloseHandle(void* h);

void Wrapper::w_CloseHandle() {
  CloseHandle(field_20);
}

// STATUS: 90.0% original loads the arg into ecx (mov ecx,[esp+4]; test ecx,ecx), ours uses eax for it
void __stdcall FUN_00b76514(long a);

// FUNCTION: 00b78047
int __stdcall FUN_00b78047(void* p) {
  if (*(void* volatile*)&p) FUN_00b76514(1);
  return 0;
}

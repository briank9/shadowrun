// STATUS: 90.0% original loads the arg into ecx (mov ecx,[esp+4]; test ecx,ecx), ours uses eax for it
void __stdcall FUN_00b76548(long a);

// FUNCTION: 00b780df
int __stdcall FUN_00b780df(void* p) {
  if (*(void* volatile*)&p) FUN_00b76548(1);
  return 0;
}

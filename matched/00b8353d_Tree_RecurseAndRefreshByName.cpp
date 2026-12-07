// STATUS: 32.6% stdcall skeleton: H1(a,&local); H2(a,local,b). Original keeps a as [ebp+8] memory operands (no esi copy) and zeroes local with 'and'
// FLAGS: /O2 /Oy- /Gy
void __stdcall Tree_Helper1_b81065(int a, int* out);
void __stdcall Tree_Helper2_b824c4(int a, int v, int b);
// FUNCTION: 00b8353d
void __stdcall Tree_RecurseAndRefreshByName(int a, int b)
{
  int local = 0;
  Tree_Helper1_b81065(a, &local);
  Tree_Helper2_b824c4(a, local, b);
}

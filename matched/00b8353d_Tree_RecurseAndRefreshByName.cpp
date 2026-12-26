// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// DOES: [UI] Sends the start message to a menu element and everything below it, with the parent of the element.
// NAME: XuiElement_InitTreeFromParent
void __stdcall Tree_Helper1_b81065(int a, int* out);
void __stdcall Tree_Helper2_b824c4(int a, int v, int b);
// FUNCTION: 00b8353d
void __stdcall Tree_RecurseAndRefreshByName(int a, int b)
{
  int local = 0;
  Tree_Helper1_b81065(a, &local);
  Tree_Helper2_b824c4(a, local, b);
}

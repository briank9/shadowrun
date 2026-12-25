// STATUS: MATCH
// DOES: [Menus] Registers a menu class under its own name.
// Thiscall wrapper: pushes 0 and this (ecx), calls Xui_RegisterObjectByName (cdecl) and returns.
// FUNCTION: 0045cbe0
void __stdcall Xui_RegisterObjectByName(void* obj, int zero);

struct XuiObject {
  void RegisterZeroName();
};

void XuiObject::RegisterZeroName() {
  Xui_RegisterObjectByName(this, 0);
}

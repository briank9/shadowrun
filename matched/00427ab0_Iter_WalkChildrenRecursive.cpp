// STATUS: MATCH
// DOES: [Menus] Looks for a control by name in all children of a menu object, level by level into depth; returns 0 when found, else error 0x80300017.
typedef unsigned Handle;
void __stdcall GetFirstChild(Handle parent, Handle *out);
void __stdcall GetNextSibling(Handle node, Handle *out);
long __stdcall Xui_FindNamedEntryChecked(Handle node, const wchar_t *name, Handle *out);
struct Iter {
  long WalkChildrenRecursive(Handle parent, const wchar_t *name, Handle *out);
};

// FUNCTION: 00427ab0
long Iter::WalkChildrenRecursive(Handle parent, const wchar_t *name, Handle *out) {
  Handle child;
  GetFirstChild(parent, &child);
  while (child) {
    if (Xui_FindNamedEntryChecked(child, name, out) == 0 ||
        WalkChildrenRecursive(child, name, out) == 0)
      return 0;
    GetNextSibling(child, &child);
  }
  return 0x80300017;
}

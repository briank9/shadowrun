// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out the box of an element again from its width and height.
// NAME: XuiElement_CacheRect
void __stdcall Obj_CacheRectAndDerive(float a, float b);

struct Obj {
  char pad_00[0xc];
  float field_0c;
  float field_10;
  void Wrap_Forward00b89b2f();
};

// FUNCTION: 00b8fc23
void Obj::Wrap_Forward00b89b2f() {
  Obj_CacheRectAndDerive(field_0c, field_10);
}

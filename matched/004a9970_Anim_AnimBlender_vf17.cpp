// STATUS: MATCH
// DOES: [Animation] Passes the call with its four arguments to the same virtual function (23) of all animations of the set.
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
 virtual void vf17(int a, int b, int c, int d); };
struct Item { char pad[8]; Sub* sub; };
struct AnimBlender {
  char pad_0[8];
  Item* items[8];
  char pad_28[4];
  int count;
  void vf17(int a, int b, int c, int d);
};
// FUNCTION: 004a9970
void AnimBlender::vf17(int a, int b, int c, int d) {
  for (int i = 0; i < count; i++)
    items[i]->sub->vf17(a, b, c, d);
}

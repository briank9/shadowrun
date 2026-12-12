// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Res {
  int pad;
  int val;
  void Changed();
};
struct Var {
  int type;
  int val;
};
int __stdcall Resource_GetByHandle(Res* h, Res** out);

// FUNCTION: 00b98f38
int __stdcall Obj_SetFieldChecked(int unused, Res* r, Var* v) {
  int rc = Resource_GetByHandle(r, &r);
  if (rc >= 0) {
    if (r == 0 || v->type != 3) {
      rc = 0x80070057;
    } else {
      if (r->val != v->val) {
        r->val = v->val;
        r->Changed();
      }
      rc = 0;
    }
  }
  return rc;
}


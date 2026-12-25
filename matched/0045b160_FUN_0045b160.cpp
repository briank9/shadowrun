// STATUS: MATCH
// NAME: ServerList_Refresh
// DOES: [Menus] Starts loading the server list on the screen again; returns an error without a list.
struct Obj_0045b160 {
  long Callee_0045afc0(void);
};
extern Obj_0045b160* g_0045b160_obj;

// FUNCTION: 0045b160
long FUN_0045b160(void) {
  Obj_0045b160* o = g_0045b160_obj;
  if (o != 0) {
    return o->Callee_0045afc0();
  }
  return 0x80004002;
}

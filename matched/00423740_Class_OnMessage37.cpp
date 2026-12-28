// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] When a closing message is the one with the number 0x37, puts the alert of the present dialog back into the queue.
// NAME: Alert_PutBackDialog
struct Msg37 { char pad_0[0x10]; int id; };
struct Class37 {
  char pad_0[0x70];
  void* target;
  void Forward(void* p);
  void OnMessage37(Msg37* m);
};
// FUNCTION: 00423740
void Class37::OnMessage37(Msg37* m) {
  if (target != 0 && m->id == 0x37) {
    return Forward(target);
  }
  
}

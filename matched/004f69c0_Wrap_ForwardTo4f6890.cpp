// STATUS: MATCH
// DOES: [Network] Takes an entry out of the list 0x12790d0.
struct ListMgr {
  void RemoveByKey(unsigned char* key);
};
extern ListMgr* g_list_mgr_ptr;

// FUNCTION: 004f69c0
void Wrap_ForwardTo4f6890(unsigned char param_1) {
  g_list_mgr_ptr->RemoveByKey(&param_1);
}

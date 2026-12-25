// STATUS: MATCH
// NAME: CPublicMatch_Connecting::OnMessageBoxReturn
// DOES: [Menus] Puts the commands that end the search for a match into the queue after the player answered the message box.
void Wrap_ErrCode0xB();
void Wrap_ErrCode1(int code);

struct CPublicMatch_Connecting {
  int vf0C(unsigned int a, int* p);
};

// FUNCTION: 00436fb0
int CPublicMatch_Connecting::vf0C(unsigned int a, int* p) {
  Wrap_ErrCode0xB();
  Wrap_ErrCode1(1);
  *p = 1;
  return 0;
}

// STATUS: MATCH
// NAME: sr::XUICommand::~XUICommand
// DOES: [Menus] Destroys an object of the class sr::XUICommand.
// FLAGS: /O2 /Gy /EHsc
// sr::XUICommand::ctor_dtor: __thiscall, stores the XUICommand vtable into the object and returns.

extern char g_XUICommand_vftable;

struct XUICommand {
  void* vftable;
  void ctor_dtor();
};

// FUNCTION: 0073b620
void XUICommand::ctor_dtor() {
  vftable = &g_XUICommand_vftable;
}

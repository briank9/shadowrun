// STATUS: MATCH
// DOES: [Network] Destroys a LIVE session object and closes its handles.
// NAME: GameSession::~GameSession
// Handles_CloseAll: destructor of an object holding six handle wrappers (0x24 bytes each, at +0x344..+0x3f8)
// and a list at +0x470; the body is empty, only member destructors run.
struct HandleWrap {
  int d[9];
  ~HandleWrap();       // 0x668fc0
};
struct ListWrap {
  int d[4];
  ~ListWrap();         // 0x635f20
};

struct Session {
  char pad_0[0x344];
  HandleWrap h0;       // +0x344
  HandleWrap h1;       // +0x368
  HandleWrap h2;       // +0x38c
  HandleWrap h3;       // +0x3b0
  HandleWrap h4;       // +0x3d4
  HandleWrap h5;       // +0x3f8
  char pad_41c[0x470 - 0x41c];
  ListWrap list;       // +0x470
  ~Session();
};

// FUNCTION: 006361a0
Session::~Session() {
}

// STATUS: MATCH
// DOES: [Menus] Creates the sound settings page with all its fields empty.
// NAME: CSettings_Audio::CSettings_Audio
struct CXuiBase {
  void* xuiScene;
  void* pcGuideButton;
  void* xboxBackButton;
  void* xboxSelectButton;
  void* xboxPartyButton;
  void* xboxXButton;
  void* txtHelp;
  void* txtHelp1;

  CXuiBase() : xuiScene(0), pcGuideButton(0), xboxBackButton(0), xboxSelectButton(0),
               xboxPartyButton(0), xboxXButton(0), txtHelp(0), txtHelp1(0) {}
};

struct CXUIBaseScene : CXuiBase {
  bool field_24, field_25;
  int field_28;
  struct Pair {
    int a, b;
    Pair() : a(4), b(4) {}
  } field_2C;
  bool field_34;
  int field_38;
  int pad_3C[4];
  int field_4C;
  bool field_50;
  virtual ~CXUIBaseScene();

  CXUIBaseScene() {
    field_38 = 0;
    field_24 = true;
    field_34 = false;
    field_25 = false;
    field_4C = 0;
    field_50 = false;
  }
};

struct CSettings_Audio : CXUIBaseScene {
  int field_54;
  void* controls[4];
  int field_68;
  CSettings_Audio();
};

// FUNCTION: 00416af0
CSettings_Audio::CSettings_Audio() {
  field_54 = 0;
  controls[0] = 0;
  controls[1] = 0;
  controls[2] = 0;
  controls[3] = 0;
  field_68 = 13;
}

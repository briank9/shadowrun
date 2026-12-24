// STATUS: MATCH
// DOES: [Menus] Creates the common part of the picture stories with its starting values.
// NAME: BaseVignette::BaseVignette
// EH frame w/o state stores: dead call (int z=0; if(z) Foo();) in the body after members with dtors. Base = CXuiBase (non-polymorphic) + CXUIBaseScene as in 004171a0.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_uiHeap;

struct CXuiBase {
  void* xuiScene; void* pcGuideButton; void* xboxBackButton; void* xboxSelectButton;
  void* xboxPartyButton; void* xboxXButton; void* txtHelp; void* txtHelp1;
  CXuiBase() { xuiScene = 0; pcGuideButton = 0; xboxBackButton = 0; xboxSelectButton = 0;
               xboxPartyButton = 0; xboxXButton = 0; txtHelp = 0; txtHelp1 = 0; }
};
struct CXUIBaseScene : CXuiBase {
  char field_24; char field_25; int field_28;
  int field_2c; int field_30;
  char field_34; int field_38; int pad_3c[4]; int field_4c; bool field_50;
  virtual ~CXUIBaseScene();
  CXUIBaseScene() {
    field_2c = 4; field_30 = 4;
    field_38 = 0; field_34 = 0; field_25 = 0; field_4c = 0; field_50 = false;
  }
  int pad_54[4];
};

struct Vec {
  int al;
  void* first; void* last; void* end;
  Vec() : first(0), last(0), end(0) {}
  ~Vec() { if (first) Mem_FreeOrRelease(first, g_uiHeap); }
};

struct BaseVignette : CXUIBaseScene {
  void Foo();
  BaseVignette();
  virtual ~BaseVignette();
  Vec m_64, m_74, m_84, m_94, m_a4;
  int m_b4;
};

// FUNCTION: 00422ee0
BaseVignette::BaseVignette() : m_b4(0) {
  int z = 0; if (z) Foo();
  field_24 = 1;
}

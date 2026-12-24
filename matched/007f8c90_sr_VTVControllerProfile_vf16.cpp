// STATUS: MATCH
// DOES: [Input] Reads the controller for the VTV vehicle: sticks and triggers, and sends the buttons on.
// NAME: sr::VTVControllerProfile::Update
// sr::VTVControllerProfile::vf16
struct Item {
  virtual void v0(); virtual void v1();
  virtual float GetValue();            // 0x08
  virtual int GetState();              // 0x0c
  int pad_4[2];
  int fc;                              // 0x0c
  bool IsActive();                     // 0x76adb0
  void Arm();                          // 0x76a2c0
};
struct Entry { int a; int type; };

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Target {
  V4(a0) V4(a1) V4(a2) V4(a3)          // 0x00-0x3c
  virtual void b0(); virtual void b1();
  virtual bool Send(int type, float x, float y, int s, int p, int q);   // 0x48
};

struct ReceiverDataMsg {
  void* vftable;
  int id;
  int b;
  int c;
  int data;
};
extern char ReceiverDataMsg_vftable[];
extern void* g_EventDispatcher;
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

namespace sr {
struct VTVControllerProfile {
  V4(a0) V4(a1) V4(a2) V4(a3)          // 0x00-0x3c
  virtual void b0();
  virtual void vf11(Target* t);        // 0x44
  virtual void vf12(Target* t);        // 0x48
  virtual void vf13(float* x, float* y, int f, int a, float* ox, float* oy);   // 0x4c
  int pad_4[3];
  Item** items;                        // 0x10
  int pad_14;
  float f18, f1c, f20, f24;            // 0x18
  int pad_28[0xf];
  Entry* entries;                      // 0x64
  int count;                           // 0x68
  void vf16(Target* t, bool b, int a3, int a4);
};
}

// FUNCTION: 007f8c90
void sr::VTVControllerProfile::vf16(Target* t, bool b, int a3, int a4) {
  ReceiverDataMsg m;
  m.id = 0x12;
  m.b = 0;
  m.c = 0;
  m.vftable = ReceiverDataMsg_vftable;
  m.data = 0;
  f18 = 0.0f;
  f1c = 0.0f;
  f20 = 0.0f;
  f24 = 0.0f;
  int n = count;
  for (int i = 0; i < n; i++) {
    int type = entries[i].type;
    if (type >= 7 && type <= 18) {
      float v = items[i]->GetValue();
      switch (type) {
      case 7: f20 += v; break;
      case 8: f24 += v; break;
      case 9: f18 += v; break;
      case 10: f1c += v; break;
      }
    } else {
      Item* it = items[i];
      if (it->IsActive() && b) {
        int s = it->GetState();
        if (t->Send(type, 0.0f, 0.0f, s, 0, 0))
          it->Arm();
        if (s == 2) {
          m.data = it->fc;
          EventDispatcher_Broadcast(&m, g_EventDispatcher);
        }
      }
    }
  }
  float o1, o2, o3, o4;
  vf13(&f18, &f1c, 1, a3, &o1, &o2);
  vf13(&f20, &f24, 0, a4, &o3, &o4);
  if (b) {
    vf11(t);
    vf12(t);
  }
}

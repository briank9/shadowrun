// STATUS: MATCH
// DOES: [Effects] Changes the state of an effect; when it ends, the graphics stop making new particles and the sound stops.
// NAME: PixelStorm::Event::SetState
namespace Adept {
struct Ancestor {
  void Dispatch();
};
struct Entity {
  char pad[0x78];
  int state;
  char pad7c[0x1a4];
  Ancestor* LookupAncestor();
  int SetState(int, int);
};
}
namespace PixelStorm {
struct Audio {
  void PostEvent();
};
struct Lookup {
  Audio* Get();
};
struct Event : Adept::Entity {
  Lookup audio;
  int vf37(int, int);
};

// FUNCTION: 006aa810
int Event::vf37(int next, int param) {
  switch (next) {
  case 4:
    if (state == 5)
      return 5;
    break;
  case 5:
    if (state == 5)
      return 5;
    if (Adept::Ancestor* parent = LookupAncestor())
      parent->Dispatch();
    if (Audio* event = audio.Get())
      event->PostEvent();
    break;
  }
  return SetState(next, param);
}
}

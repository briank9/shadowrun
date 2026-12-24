// STATUS: MATCH
// DOES: [Debug] Writes for the debug display whether an AI character waits to burst, is bursting or is between two sweeps.
// NAME: sr::State_Fire::GetDebugText
struct SharedString { void Append(const wchar_t* text); };
namespace gaia {
struct State_Migrate {
  char pad_0[0x54];
  void vf40(SharedString* out, int arg);
};
}

namespace sr {
struct State_Fire : gaia::State_Migrate {
  int stage;
  bool active;
  void vf40(SharedString* out, int arg);
};

// FUNCTION: 0081e220
void State_Fire::vf40(SharedString* out, int arg) {
  gaia::State_Migrate::vf40(out, arg);
  if (active) {
    switch (stage) {
    case 0: out->Append(L"  Waiting to burst"); break;
    case 1: out->Append(L"  Bursting"); break;
    }
  } else {
    out->Append(L"  Between Sweeps");
  }
  out->Append(L"\n");
}
}

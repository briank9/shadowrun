// STATUS: MATCH
// DOES: [Animation] Changes what the body of a character does, such as crouching or striking, and starts the fitting animations.
// NAME: sr::Biped::SetBodyState
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
unsigned Rand_NextWord();                           // 0x487f60

struct Definition { char pad[0x7f8]; int* modeMap; };
struct DefinitionHandle {
    unsigned h;
    Definition* Resolve();                         // 0x6fd750
};
struct AnimStateEngine {
    void UpdateStateEngine(int id);                 // 0x8c5350
    void SetStateWithOverride(int code, int arg);   // 0x8c3080
};

namespace sr {
struct BipedAnimStateEngine : AnimStateEngine {
    void DispatchStateTransition(int code, int arg); // 0x8c5a90
};
struct Biped {
    char pad[0x1c];
    DefinitionHandle definition;
    char pad20[0x354 - 0x20];
    unsigned* primary;
    int primaryCount;
    unsigned* secondary;
    int secondaryCount;
    int index;
    char pad368[0x480 - 0x368];
    float first, second;
    char pad488[0x494 - 0x488];
    int state, mode;
    char pad49c[0xcf2 - 0x49c];
    bool special;
    void SelectMinMaxByMode(int type, int& id, int& value); // 0x9661f0
    void ApplyModeState(bool on);                           // 0x7b2a30
    void UpdateStateMachine(int action, int next, int type, float a, float b);
};

// FUNCTION: 00966440
void Biped::UpdateStateMachine(int action, int next, int type, float a, float b) {
    int previous = state;
    first = a;
    second = b;
    if (next == 0) next = previous;
    if (next != 0) {
        state = next;
        mode = definition.Resolve()->modeMap[state];
    }
    int id, value;
    SelectMinMaxByMode(type, id, value);
    if (special) {
        if (id != 8 && id != 9) ApplyModeState(false);
    } else {
        if (id == 8 || id == 9) ApplyModeState(true);
    }
    BipedAnimStateEngine* main = (BipedAnimStateEngine*)Resolve(primary[index]);
    AnimStateEngine* other = (AnimStateEngine*)Resolve(secondary[index]);
    switch (action) {
    case -1: main->UpdateStateEngine(id); break;
    case 3: main->DispatchStateTransition(5, id); break;
    case 4: main->DispatchStateTransition(6, id); break;
    case 5: main->DispatchStateTransition(7, id); break;
    case 2: main->DispatchStateTransition(8, id); break;
    case 6: main->DispatchStateTransition(9, id); break;
    case 7: main->DispatchStateTransition(10, id); break;
    case 26: main->DispatchStateTransition(43, id); break;
    case 27: main->DispatchStateTransition(44, id); break;
    case 28: main->DispatchStateTransition(45, id); break;
    case 29: main->DispatchStateTransition(46, id); break;
    case 30: main->DispatchStateTransition(48, id); break;
    case 31: main->DispatchStateTransition(47, id); break;
    case 32:
        if (previous == 4) main->DispatchStateTransition(40, id);
        else main->DispatchStateTransition(37, id);
        break;
    case 33:
        if (previous == 4) main->DispatchStateTransition(42, id);
        else main->DispatchStateTransition(39, id);
        break;
    case 34:
        if (previous == 4) main->DispatchStateTransition(41, id);
        else main->DispatchStateTransition(38, id);
        break;
    case 14: main->DispatchStateTransition(11, id); break;
    case 15: main->DispatchStateTransition(12, id); break;
    case 16: main->DispatchStateTransition(13, id); break;
    case 17: main->DispatchStateTransition(14, id); break;
    case 18: main->DispatchStateTransition(15, id); break;
    case 19: main->DispatchStateTransition(16, id); break;
    case 20: main->DispatchStateTransition(17, id); break;
    case 21: main->DispatchStateTransition(18, id); break;
    case 22: main->DispatchStateTransition(19, id); break;
    case 23: main->DispatchStateTransition(20, id); break;
    case 9:
        if (previous == 1) {
            if (type == 1) main->DispatchStateTransition(31, id);
            else if (other) other->SetStateWithOverride(14, value);
        } else if (previous == 2) {
            main->DispatchStateTransition(35, id);
        } else if (previous == 4) {
            main->DispatchStateTransition(49, id);
        } else if (previous == 7) {
            main->DispatchStateTransition(50, id);
        }
        break;
    case 10:
        if (other) {
            switch (mode) {
            case 1: other->SetStateWithOverride(3, value); break;
            case 2: other->SetStateWithOverride(4, value); break;
            case 3: other->SetStateWithOverride(5, value); break;
            case 4: other->SetStateWithOverride(7, value); break;
            case 5: other->SetStateWithOverride(9, value); break;
            case 6: other->SetStateWithOverride(6, value); break;
            case 7: other->SetStateWithOverride(8, value); break;
            }
        }
        break;
    case 11: main->DispatchStateTransition(36, id); break;
    case 8: main->DispatchStateTransition(30, id); break;
    case 35: main->DispatchStateTransition(54, id); break;
    case 36: main->DispatchStateTransition(55, id); break;
    case 13: main->DispatchStateTransition(25, id); break;
    case 12:
        if (other) other->SetStateWithOverride(13, value);
        break;
    case 25:
        if (other) {
            switch ((int)Rand_NextWord() % 5) {
            case 0: other->SetStateWithOverride(10, value); break;
            case 1: other->SetStateWithOverride(11, value); break;
            case 2: other->SetStateWithOverride(12, value); break;
            }
        }
        break;
    case 24:
        if (other) other->SetStateWithOverride(15, value);
        break;
    case 37:
        if (other) other->SetStateWithOverride(16, value);
        break;
    case 38:
        if (other) other->SetStateWithOverride(17, value);
        break;
    case 39: main->DispatchStateTransition(57, 16); break;
    case 40: main->DispatchStateTransition(58, 43); break;
    case 41: main->DispatchStateTransition(71, 1); break;
    case 42: main->DispatchStateTransition(72, id); break;
    case 43: main->DispatchStateTransition(73, id); break;
    case 44: main->DispatchStateTransition(74, id); break;
    case 45: main->DispatchStateTransition(75, id); break;
    case 46: main->DispatchStateTransition(76, id); break;
    case 47: main->DispatchStateTransition(76, id); break;
    case 48: main->DispatchStateTransition(51, id); break;
    }
}
}

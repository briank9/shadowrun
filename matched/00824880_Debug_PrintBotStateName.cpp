// STATUS: MATCH
// DOES: [Scripts] Turns the number of a behaviour for the lower body of a training bot (1 to 3) into the name of its class; empty text for all others.
struct Name {
  void Assign(const wchar_t* s);
};

// FUNCTION: 00824880
void __stdcall Debug_PrintBotStateName(int id, Name* name) {
  switch (id) {
    case 1: name->Assign(L"sr::Bot_Resurrection"); break;
    case 2: name->Assign(L"sr::State_MoveTo"); break;
    case 3: name->Assign(L"sr::Bot_Tree"); break;
    default: name->Assign(L""); break;
  }
}

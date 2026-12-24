// STATUS: MATCH
// DOES: [Rendering] Turns the Direct3D number of a vertex value type into the number that the engine uses.
// NAME: VertexType_FromDirect3D
// FUNCTION: 00530710
void Map_EnumToCode(int* out, int v) {
  switch (v) {
  case 0: *out = 2; return;
  case 1: *out = 3; return;
  case 2: *out = 4; return;
  case 3: *out = 5; return;
  case 4: *out = 0; return;
  case 5: *out = 1; return;
  case 6: *out = 6; return;
  case 7: *out = 7; return;
  case 8: *out = 8; return;
  case 9: *out = 10; return;
  case 10: *out = 11; return;
  case 11: *out = 13; return;
  case 12: *out = 14; return;
  case 13: *out = 15; return;
  case 14: *out = 16; return;
  case 15: *out = 17; return;
  case 16: *out = 18; return;
  case 17: *out = 23; return;
  default: *out = 0; return;
  }
}

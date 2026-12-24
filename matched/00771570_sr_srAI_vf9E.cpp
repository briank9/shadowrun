// STATUS: MATCH
// DOES: [AI] Works out a factor for a target from its distance, its kind and the mood of the AI.
// NAME: sr::srAI::GetTargetFactor
struct Other {
  char Getter_Flag0x442();
};

struct srAI {
  char pad_0[0x184];
  int* field_184;
  char pad_188[0x1f0 - 0x188];
  float field_1f0[10];
  char pad_218[0x470 - 0x218];
  float field_470;
  float field_474;
  float field_478;
  float vf9E(int param_2);
};

// FUNCTION: 00771570
float srAI::vf9E(int param_2) {
  float local_4 = 1.0f;
  char* iVar4;
  if (((Other*)param_2)->Getter_Flag0x442() != 0 || *(char*)(param_2 + 0x444) != 0) {
    iVar4 = (char*)param_2 + 0x170;
  } else {
    iVar4 = (char*)param_2 + 0x200;
  }
  float fVar1 = field_1f0[3];
  float fVar2 = *(float*)(iVar4 + 0xc);
  if ((double)fVar2 > (double)fVar1 * (double)fVar1) {
    local_4 = field_1f0[4];
  } else {
    fVar1 = field_1f0[5];
    if ((double)fVar2 > (double)fVar1 * (double)fVar1) {
      local_4 = field_1f0[6];
    } else {
      fVar1 = field_1f0[7];
      if ((double)fVar2 > (double)fVar1 * (double)fVar1) {
        local_4 = field_1f0[8];
      }
    }
  }
  if (*(int*)((char*)field_184 + 8) == 1) {
    local_4 = (float)((double)field_1f0[9] * (double)local_4);
  }
  switch (*(int*)(param_2 + 0x46c)) {
  case 1:
  case 2:
  case 3:
    return field_470 * local_4;
  case 4:
    return field_1f0[1] * local_4;
  case 5:
    return field_1f0[2] * local_4;
  default:
    return field_1f0[0] * local_4;
  case 7:
    return field_474 * local_4;
  case 8:
    return field_478 * local_4;
  }
}

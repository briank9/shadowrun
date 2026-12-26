// STATUS: MATCH
// DOES: [Core] Returns the value of one input of an input device.
// NAME: PC_DInput_GetValue
struct Sub {
  char pad_0[0xc];
  float* data;
};
struct DInput {
  char pad_0[0x2c];
  Sub** field_2c;
  float vf07(int a, int b);
};

// FUNCTION: 00bcd9e0
float DInput::vf07(int a, int b) {
  return field_2c[a]->data[b];
}

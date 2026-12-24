// STATUS: MATCH
// DOES: [Network] Ends the connection test of a found match and clears it for the next one.
// NAME: Netlib::QosLookup::Release_00652e90
void __stdcall Ordinal_72(int h);

struct Pool {
  char pad_0[0x28];
  int field_28;
  char pad_2c[0x34 - 0x2c];
  int field_34;
  char pad_38[0x48 - 0x38];
  int field_48;
  int field_4c;
  int field_50;
  int field_54;
  char field_58;
  char field_59;
  char field_5a;
  char field_5b;
  char field_5c;
  char field_5d;
  bool w_Ordinal_72();
};

// FUNCTION: 00652e90
bool Pool::w_Ordinal_72() {
  if (field_4c != 0) {
    Ordinal_72(field_4c);
  }
  field_28 = 0;
  field_34 = 0;
  field_48 = 0;
  field_4c = 0;
  field_54 = 0;
  field_59 = 0;
  field_5a = 0;
  field_5b = 0;
  field_5c = 0;
  field_50 = 0;
  field_58 = 0;
  field_5d = 0;
  return true;
}

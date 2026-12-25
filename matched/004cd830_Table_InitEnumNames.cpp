// STATUS: MATCH
// DOES: [Network] Clears the tables with 255 kinds of network messages: names (UNKNOWN), counters and marks.
extern void Init_004f6df0();
extern void Init_004f5d20();
extern int values[255], flags[255], defaults[255];
extern const char* names[255];

// FUNCTION: 004cd830
void Table_InitEnumNames() {
  Init_004f6df0();
  Init_004f5d20();
  for (int i = 0; i < 255; ++i) values[i] = 0;
  for (int i = 0; i < 255; ++i) flags[i] = 0;
  for (int i = 0; i < 255; ++i) defaults[i] = 1;
  for (int i = 0; i < 255; ++i) names[i] = "UNKNOWN";
}

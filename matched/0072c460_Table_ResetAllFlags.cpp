// STATUS: MATCH
// DOES: [Debug] Sets the switches for network debug output: first all off, then a few on.
// NAME: NetDebug_SetDefaultSwitches
void w_memset(int value);
void Global_FillBytePair(unsigned char value);
void List_SetFlagAll(unsigned char value);
void Table_SetByteAt(int index, unsigned char value);

struct Item {
  int pad_0;
  unsigned char flag;
};
extern Item* g_01942c80;
extern Item* g_01279208;
extern Item* g_01279204;
extern Item* g_01942c98;

// FUNCTION: 0072c460
void Table_ResetAllFlags() {
  w_memset(0);
  Global_FillBytePair(0);
  List_SetFlagAll(0);
  g_01942c80->flag = 1;
  g_01279208->flag = 1;
  g_01279204->flag = 1;
  g_01942c98->flag = 1;
  Table_SetByteAt(1, 1);
  Table_SetByteAt(0, 1);
}

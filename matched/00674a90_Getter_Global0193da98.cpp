// STATUS: MATCH
// DOES: [Loading] Returns the global 32-bit value at 0x193da98; used by IO::ResourceManager::OpenPackage.
extern int g_DAT_0193da98;

// FUNCTION: 00674a90
int Getter_Global0193da98() {
  return g_DAT_0193da98;
}

// STATUS: MATCH
// DOES: [Animation] Returns the value in the global 01989784; used by PCNetwork_Shutdown.
extern int DAT_01989784;

// FUNCTION: 00bd7f10
int Get_GlobalDword01989784() {
  return DAT_01989784;
}

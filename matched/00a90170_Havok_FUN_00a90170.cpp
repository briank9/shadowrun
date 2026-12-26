// STATUS: MATCH (automatch: template retarg)
// DOES: [Shared] Returns the third argument; its address is used by hkCollisionDispatcher_initTables.
// NAME: Havok_ReturnArg3
// FUNCTION: 00a90170
int Havok_FUN_00a90170(int a0, int a1, int a2)
{
  return a2;
}

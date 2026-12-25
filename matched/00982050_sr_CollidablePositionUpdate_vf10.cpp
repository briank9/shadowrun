// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0xf57254); virtual function 16 of sr::CollidablePositionUpdate.
// sr::CollidablePositionUpdate::vf10: returns the class name string.
// FUNCTION: 00982050
struct CollidablePositionUpdate {
  char* vf10();
};
char* CollidablePositionUpdate::vf10() { return "CollidablePositionUpdate"; }

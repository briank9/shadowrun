// STATUS: MATCH
// DOES: [Data] Writes the version of a class into a stream.
// FUNCTION: 0087c490
void Serialize_WriteHeader_target(void);
void Serialize_WriteHeader(void) {
  Serialize_WriteHeader_target();
}

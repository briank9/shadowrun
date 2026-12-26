// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Animation] Calls Job_GetNextFromQueue (00bd9cb0) with 5 arguments; used by Constraint_RunOpcodeLoop.
// FUNCTION: 00bda520
struct JobQ {
    void __thiscall Job_GetNextFromQueue(int a, int b, int c, int d, int e);
    void __thiscall Wrap_JobGetNextFromQueue(int a, int b, int c);
};
void JobQ::Wrap_JobGetNextFromQueue(int a, int b, int c) {
    Job_GetNextFromQueue(a, 0, b, 0, c);
}

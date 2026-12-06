// STATUS: 18.8% original keeps the arg in esi and stores through [esi+4]; ours reloads the arg and stores back through it
// Obj_CopyFieldFromRef: looks up key (arg->+4) in table (arg->[0]) passing &arg, stores the found value back into arg->+4
struct Ref;
struct Table {
  int* Lookup(Ref** pr, int key);
};
struct Ref {
  Table* tbl;
  int key;
};

// FUNCTION: 007d54a0
void __stdcall Obj_CopyFieldFromRef(Ref* param_1) {
  int* v = param_1->tbl->Lookup(&param_1, param_1->key);
  param_1->key = *v;
}

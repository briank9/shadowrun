// STATUS: MATCH
typedef void (*Callback)();
void Create();
void Query();
void Test();
void Cast();
struct AgentTable {
    Callback create, query, test, cast;
    bool flipped, predictive;
    AgentTable() : flipped(false) {}
};
struct Dispatcher {
    void Register(const AgentTable&, int, int);
};

// FUNCTION: 00a88200
void RegisterAgentTable(Dispatcher* dispatcher) {
    AgentTable table;
    table.create = Create;
    table.query = Query;
    table.test = Test;
    table.cast = Cast;
    table.predictive = true;
    dispatcher->Register(table, 29, -1);
    dispatcher->Register(table, -1, 29);
}

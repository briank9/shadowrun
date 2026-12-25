// STATUS: MATCH (real VS2005 vector<Row>; Row = vector<int> with a reserve(0x80) ctor)
// DOES: [Network] Stores a number in the global table of lists at the given list (from 1) and place; the table and the list grow if needed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Row : std::vector<int> { Row() { reserve(0x80); } };
struct Table { std::vector<Row> rows; };
extern Table* g_table;

// FUNCTION: 00483570 ?Matrix_SetElement@@YAXHHH@Z
void Matrix_SetElement(int row, int col, int value) {
    int r = row - 1;
    if (r > (int)g_table->rows.size() - 1)
        g_table->rows.resize(r + 1);
    if (col > (int)g_table->rows[r].size() - 1)
        g_table->rows[r].resize(col + 1);
    g_table->rows[r][col] = value;
}

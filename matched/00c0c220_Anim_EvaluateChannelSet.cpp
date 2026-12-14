// STATUS: 8.9% Truncated 78-byte listing of huge switch, numeric row cases incomplete
// FLAGS: /O2 /Gy
// The original table ends at the first indirect jump. Numeric row solvers
// in the much larger switch body are represented by EvaluateRows here.
struct Channel {
    float data[32];
};
struct Command {
    signed char opcode;
    char flags;
    unsigned short count;
    union {
        struct { unsigned short first, second; } indices;
        int offset;
    };
    int reserved[2];
};
struct Solver { char reserved[0x30]; float scale; };
struct Parameters { float scale; };
struct __declspec(align(16)) Vec4 { float value[4]; };
extern void UpdateChainRows(Solver*, Parameters*, Channel*, Command*, float*);
extern void ComputeRowJacobian(Solver*, Parameters*, Channel*, Command*, float*);
extern void StepSolverPass(Solver*, Parameters*, Channel*, Command*, float*);
extern Command* EvaluateRows(Solver*, Parameters*, Channel*, Channel*, Command*, float*&);
extern void InvalidCommand();
static inline Command* Advance(Command* cmd, int bytes) {
    return reinterpret_cast<Command*>(reinterpret_cast<char*>(cmd) + bytes);
}

// FUNCTION: 00c0c220
int Anim_EvaluateChannelSet(Solver* solver, Parameters* params, Command* cmd,
                            Channel* channels, float* values) {
    float* base = values;
nextPair:
    Channel* first = channels + cmd->indices.first;
    Channel* second = channels + cmd->indices.second;
nextCommand:
    ++cmd;
    for (;;) {
        switch (cmd->opcode) {
        case 0:
            return 0;
        case 1:
            goto nextPair;
        case 2:
            cmd = Advance(cmd, cmd->offset);
            break;
        case 3:
            goto nextCommand;
        case 5: case 6: case 7: case 8: case 9: case 10:
        case 11: case 12: case 13: case 14: case 15: case 16:
        case 17: case 18: case 19: case 20:
            cmd = EvaluateRows(solver, params, first, second, cmd, values);
            break;
        case 21: {
            const float* data = reinterpret_cast<float*>(cmd);
            for (int i = 0; i < 4; ++i) {
                first->data[12 + i] = data[i];
                second->data[12 + i] = data[4 + i];
            }
            cmd += 2;
            break;
        }
        case 22: {
            const float* data = reinterpret_cast<float*>(cmd);
            Channel* pair[2] = { first, second };
            Channel* target = pair[reinterpret_cast<int*>(cmd)[4]];
            float factor = solver->scale * params->scale;
            Vec4 scaled;
            for (int i = 0; i < 4; ++i)
                scaled.value[i] = data[i] * factor;
            for (int i = 0; i < 4; ++i) {
                target->data[4 + i] += data[i];
                target->data[4 + i] += scaled.value[i];
                target->data[16 + i] += scaled.value[i];
            }
            cmd += 2;
            break;
        }
        case 24:
            UpdateChainRows(solver, params, channels, cmd, base);
            values = base += cmd->count;
            cmd = Advance(cmd, cmd->offset);
            break;
        case 25:
            ComputeRowJacobian(solver, params, channels, cmd, base);
            values = base += cmd->count * 3;
            cmd = Advance(cmd, cmd->offset);
            break;
        case 26:
            StepSolverPass(solver, params, channels, cmd, base);
            values = base += cmd->indices.first * 6;
            cmd = Advance(cmd, reinterpret_cast<int*>(cmd)[4]);
            break;
        default:
            InvalidCommand();
            return -1;
        }
    }
}

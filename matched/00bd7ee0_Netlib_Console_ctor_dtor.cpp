// STATUS: MATCH
namespace Netlib {
class Logger {
public:
    Logger();
    virtual ~Logger();
};
}
extern Netlib::Logger* g_DAT_01989784;
// FUNCTION: 00bd7ee0
Netlib::Logger::Logger() {
    g_DAT_01989784 = this;
}

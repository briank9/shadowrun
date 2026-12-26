// STATUS: MATCH
// DOES: [Network] Constructor of the output of the network library; makes itself the one in use (01989784).
// NAME: Netlib_Logger_ctor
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

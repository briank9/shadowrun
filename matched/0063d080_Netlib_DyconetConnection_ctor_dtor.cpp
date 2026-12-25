// STATUS: MATCH
// NAME: Netlib::DyconetConnection::~DyconetConnection
// DOES: [Network] Destroys a network connection with its state and two channels.
namespace Netlib {
struct State { char data[0x34]; ~State(); };
struct Channel { char data[0x1d8]; ~Channel(); };
struct DyconetConnection {
    virtual ~DyconetConnection();
    char reserved[0x6f0];
    State state;
    Channel first, second;
};

// FUNCTION: 0063d080
DyconetConnection::~DyconetConnection() {}
}

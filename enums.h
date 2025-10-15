enum class ActionType {
    INCOMING_MESSAGE,
    CONNECTION_OPEN,
    CONNECTION_CLOSED,
    SEND_MESSAGE,
    SHUTDOWN
};

enum class ConnectionType {
    MATCHMAKE,
    JOIN,
    HOST
}

enum class Color {
    RED,
    BLUE,
    GREEN,
    CYANs
}


// Custom ID rules :
//  1. Non-Negative
// 2. Not 0 or 1
// 3. Cannot be in range from 4999 to 5999 
enum IDs
{
    Login_Button = 2,
    Matchmake_Checkbox = 3,
    Username_Box = 4,
    RoomNum_Box = 5

};
 

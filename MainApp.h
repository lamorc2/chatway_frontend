
#ifndef MAINAPP_H
#define MAINAPP_H
#include <wx/wx.h>
//#include "Backend.h"
//#include "enums.h"


class MainApp : public wxApp{
public:

    bool OnInit() override;
    void sendMessageToAPI(const std::string& msg);
	void sendMessageToUser(const std::string& msg);
private:

	//Backend* client;
	//std::string username;
	//Color txt_color;
	

};

#endif
#include <wx/wx.h>
#include "AppFrame.h"
#include "LoginPanel.h"
#include "ChatPanel.h"


wxIMPLEMENT_APP(MainApp);
  

bool MainApp::OnInit(){
    AppFrame *frame = new AppFrame("Chatway"); //wxWidgets takes ownership of all the window objects and destroys them automatically when the corresponding on-screen window is destroyed --- No memory leak here
									// all windows are owned by the framework and ***MUST NOT*** be deleted by the application.
    
    
    frame->Center();
	frame->Show(); //Frames are created hidden by default in order to allow filling them with their contents before showing everything at once. Please don't forget to call Show() to make this happen.


	//Returning true from OnInit() allows the application to start running. By default, it will exit once all top-level windows have been closed
	return true;
}


	void MainApp::sendMessageToAPI(const std::string& msg){
		return;
	}
	void MainApp::sendMessageToUser(const std::string& msg){
		return;
	}

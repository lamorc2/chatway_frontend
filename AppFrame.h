
#ifndef APPFRAME_H
#define APPFRAME_H

//#include "Backend.h"

#include <wx/wx.h>
#include <string>
#include "MainApp.h"
#include "LoginPanel.h"
#include "ChatPanel.h"
//#include "enums.h"

class AppFrame : public wxFrame
{
public:
    AppFrame(const std::string title);
    void OnLoginSubmit(const std::string& username, const std::string& roomID);
    MainApp* parent;
private:
    
    std::string username;
    //Color color;
    
    LoginPanel* loginPanel;
    ChatPanel* chatPanel;
    //LoadingPanel* loadPanel;
    void OnHello(wxCommandEvent& event);
    void OnExit(wxCommandEvent& event);
    void OnAbout(wxCommandEvent& event);
    

};
#endif
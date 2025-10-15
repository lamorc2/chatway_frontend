#include "AppFrame.h"


AppFrame::AppFrame(const std::string title) : wxFrame(nullptr,wxID_ANY, title, wxDefaultPosition, wxSize(900, 400), wxDEFAULT_FRAME_STYLE | wxRESIZE_BORDER){
    wxMenu *menuFile = new wxMenu;
    menuFile->AppendSeparator();
    menuFile->Append(wxID_EXIT);
 
    wxMenu *menuHelp = new wxMenu;
    menuHelp->Append(wxID_ABOUT);
 
    wxMenuBar *menuBar = new wxMenuBar;
    menuBar->Append(menuFile, "&File");
    menuBar->Append(menuHelp, "&Help");
 
    SetMenuBar( menuBar );
 
    CreateStatusBar();
    SetStatusText("Welcome to TuringTester!");
 
    Bind(wxEVT_MENU, &AppFrame::OnExit, this, wxID_EXIT);

    loginPanel = new LoginPanel(this);

    SetSizer(new wxBoxSizer(wxVERTICAL));
    GetSizer()->Add(loginPanel, 1, wxEXPAND | wxALL, 5);
    Layout();
    loginPanel->Show();
}
 

 
void AppFrame::OnExit(wxCommandEvent& event)
{
    Close(true);
}
 

void AppFrame::OnLoginSubmit(const std::string& username, const std::string& roomID){
    loginPanel->Hide();
    chatPanel = new ChatPanel(this, username);
    SetSizer(new wxBoxSizer(wxVERTICAL));
    GetSizer()->Add(chatPanel, 1, wxEXPAND | wxALL, 5);
    Layout();
    chatPanel->Show();
    return;

}


#ifndef LOGINPANEL_H
#define LOGINPANEL_H
#include <wx/wx.h>
//#include <enums.h>

class AppFrame;

class LoginPanel : public wxPanel {
public:
	LoginPanel(AppFrame* parent);

private: 
	

	void OnLogin(wxCommandEvent& event);
	void OnCheck(wxCommandEvent& event);
	void OnUsernameChange(wxCommandEvent& event);
	wxTextCtrl* usernameInput;
    wxTextCtrl* roomInput;
    wxButton* loginButton;
    wxCheckBox* checkbox;
    AppFrame* parentFrame;
};

#endif

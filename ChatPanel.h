
#ifndef CHATPANEL_H
#define CHATPANEL_H

#include <wx/wx.h>

class AppFrame;

class ChatPanel : public wxPanel  { 
public:
	ChatPanel(AppFrame* parent, const std::string& username_);

	
private:
	bool LeftChatAI;
	std::string username;
	AppFrame* parent_frame;
	wxTextCtrl* chatHistoryL;
    wxTextCtrl* inputBoxL;
    wxButton* sendButtonL;
    wxTextCtrl* chatHistoryR;
    wxTextCtrl* inputBoxR;
    wxButton* sendButtonR;
    void OnSendLeft(wxCommandEvent& event);
    void OnSendRight(wxCommandEvent& event);
    void AddMessage(std::string& in, bool LeftSide);
    void AddAIResponse(std::string& in);
    std::string FormatOwnMessage(std::string input);
};
#endif
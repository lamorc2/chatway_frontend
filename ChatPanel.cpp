#include "ChatPanel.h"
#include <ctime>
#include "AppFrame.h"
#include "MainApp.h"



ChatPanel::ChatPanel(AppFrame* parent, const std::string& username_): wxPanel(parent){
	bool LeftChatAI = std::time(0) % 2;
	parent_frame = parent;
	username = username_;
    wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);

    chatHistoryL = new wxTextCtrl(this, wxID_ANY, "", wxDefaultPosition, wxSize(400, 300), //TODO - add connected username
                                 wxTE_MULTILINE | wxTE_READONLY | wxTE_RICH2);
    chatHistoryR = new wxTextCtrl(this, wxID_ANY, "", wxDefaultPosition, wxSize(400, 300),
                                 wxTE_MULTILINE | wxTE_READONLY | wxTE_RICH2);
    inputBoxL = new wxTextCtrl(this, wxID_ANY, "", wxDefaultPosition, wxSize(400, 30));
    sendButtonL = new wxButton(this, wxID_ANY, "Send");
    inputBoxR = new wxTextCtrl(this, wxID_ANY, "", wxDefaultPosition, wxSize(400, 30));
    sendButtonR = new wxButton(this, wxID_ANY, "Send");
    sendButtonL->Bind(wxEVT_BUTTON, &ChatPanel::OnSendLeft, this);
    sendButtonR->Bind(wxEVT_BUTTON, &ChatPanel::OnSendRight, this);
    wxBoxSizer* leftSizer = new wxBoxSizer(wxVERTICAL);
    wxBoxSizer* leftInputSizer = new wxBoxSizer(wxHORIZONTAL);
    leftInputSizer->Add(inputBoxL, 1, wxRIGHT, 5);
    leftInputSizer->Add(sendButtonL, 0);
    leftSizer->Add(chatHistoryL, 1, wxEXPAND | wxALL, 5);
    leftSizer->Add(leftInputSizer, 0, wxEXPAND | wxALL, 5);


    wxBoxSizer* rightSizer = new wxBoxSizer(wxVERTICAL);
    wxBoxSizer* rightInputSizer = new wxBoxSizer(wxHORIZONTAL);
    rightInputSizer->Add(inputBoxR, 1, wxRIGHT, 5);
    rightInputSizer->Add(sendButtonR, 0);
    rightSizer->Add(chatHistoryR, 1, wxEXPAND | wxALL, 5);
    rightSizer->Add(rightInputSizer, 0, wxEXPAND | wxALL, 5);

    wxBoxSizer* mainSizer = new wxBoxSizer(wxHORIZONTAL);
    mainSizer->Add(leftSizer, 1, wxEXPAND | wxALL, 10);
	mainSizer->Add(rightSizer, 1, wxEXPAND | wxALL, 10);

	SetSizer(mainSizer);
	Layout();
		 
} 

void ChatPanel::OnSendLeft(wxCommandEvent& event){
	std::string output = inputBoxL->GetValue().ToStdString();
	if(output == ""){
		wxLogStatus("Don't send an empty message! Try Again!");
		return;
	}
	if(LeftChatAI){
		parent_frame->parent->sendMessageToAPI(output);
	}else{
		parent_frame->parent->sendMessageToUser(output);
	}
	output = FormatOwnMessage(output);
	this->AddMessage(output,true);
	
}

void ChatPanel::OnSendRight(wxCommandEvent& event){
	std::string output = inputBoxR->GetValue().ToStdString();
	if(output == ""){
		wxLogStatus("Don't send an empty message! Try Again!");
		return;
	}
	if(!LeftChatAI){
		parent_frame->parent->sendMessageToAPI(output);
	}else{
		parent_frame->parent->sendMessageToUser(output);
	}
	output = FormatOwnMessage(output);
	this->AddMessage(output,false);
	
}

void ChatPanel::AddMessage(std::string& in, bool LeftSide) {
	std::string message = in + "\n";
	wxString input(message);
	if(LeftSide){
		chatHistoryL->AppendText(input);
	}else{
		chatHistoryR->AppendText(input);
	}
    
}

void ChatPanel::AddAIResponse(std::string& in){
	std::string message = in + "\n";
	wxString input(message);
	if(!LeftChatAI){
		chatHistoryR->AppendText(input);
	}else{
		chatHistoryL->AppendText(input);
	}
}

std::string ChatPanel::FormatOwnMessage(std::string input){
	return (username + ": " + input);
}
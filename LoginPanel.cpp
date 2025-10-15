#include "LoginPanel.h"
#include "AppFrame.h"

// wxButton* button = new wxButton(parent(this), ID, Title, wxPoint(x,y), wxSize(L,W))
//wxCheckBox* checkBox = new wxCheckBox(parent, ID, Label, wxPoint(x,y)) // when size not specified, default is used
//wxStaticText* staticText - new wxStaticText(parent, ID, Text, Point) // Leaving size default will make it automatically big enough to fit string
//wxTextCtrl* textCtrl = new wxTextCtrl(this, wxID_ANY), Label (box will be autofilled to this), wxPoint(x,y), wxSize(L,-1)) // -1 uses default value
//wxSlider* slider = new wxSlider(parent, ID, init_val, min_val, max_val, wxPoint(x,y), wxSize(L,-1))
// wxGauge* gauge = new wxGauge(parent, ID, max_value, wxPoint(x,y))   // Gauge only changeable by code, using gauge->SetValue(int)
// wxSpinCtrl* spin = new wxSpinCtrl(parent, ID, Label, wxPoint(x,y), wxSize(L,-1))
//

/*
wxArrayString choices;
choices.Add("A")
choices.Add("B")
choices.Add("C")

wxChoice* choice = new wxChoice(parent, ID, wxPoint(x,y), wxSize(L,-1),choices); // creates dropdown menu
wxListBox* listBox = new wxListBox(parent, ID, wxPoint(x,y), wxSize(L,-1), choices); // similar to dropdown, but choices are always visible, more like a toggle
wxRadioBox* radioBoz = new wxRadioBox(parent,ID, Label, wxPoint(x,y), wxDefaultSize, choices) // toggleable buttons - ie, only choose one at a time 
*/

LoginPanel::LoginPanel(AppFrame* parent)
    : wxPanel(parent, wxID_ANY), parentFrame(parent)
{
    parentFrame = parent;
    wxBoxSizer* sizer = new wxBoxSizer(wxVERTICAL);
    wxArrayString choices;
    checkbox = new wxCheckBox(this, wxID_ANY, "Matchmake");
    usernameInput = new wxTextCtrl(this, wxID_ANY);
    roomInput = new wxTextCtrl(this, wxID_ANY);
    loginButton = new wxButton(this, wxID_ANY, "Login");

    sizer->Add(new wxStaticText(this, wxID_ANY, "Username:"), 0, wxALL, 5);
    sizer->Add(usernameInput, 0, wxALL | wxEXPAND, 5);
    sizer->Add(checkbox,0,wxALL,5);
    sizer->Add(new wxStaticText(this, wxID_ANY, "Room #:"), 0, wxALL, 5);
    sizer->Add(roomInput, 0, wxALL | wxEXPAND, 5);
    sizer->Add(loginButton, 0, wxALL | wxALIGN_CENTER, 5);

    SetSizer(sizer);
    checkbox->Bind(wxEVT_CHECKBOX, &LoginPanel::OnCheck, this);
    loginButton->Bind(wxEVT_BUTTON, &LoginPanel::OnLogin, this);
    roomInput->Show();
    checkbox->Show();
    usernameInput->Show();

}


void LoginPanel::OnLogin(wxCommandEvent& event) {
    
    bool matchmake;
    std::string room;
    matchmake = checkbox->GetValue();
    if(!matchmake){
        room = roomInput->GetValue().ToStdString();
        if(room == "0000"){
            wxLogStatus("ERROR: RoomID cannot be 0000");
            return;
        }
    }else{
        room = "0000";
    }
    std::string username = usernameInput->GetValue().ToStdString();
    parentFrame->OnLoginSubmit(username, room);
    wxLogStatus("Login: %s : %s", username, room);
}

void LoginPanel::OnCheck(wxCommandEvent& event){
    if (checkbox->GetValue()){
        roomInput->Hide();
    }else{
        roomInput->Show();

    }

}

void LoginPanel::OnUsernameChange(wxCommandEvent& event){
    wxString str = wxString::Format("Username: %s",event.GetString());
    wxLogStatus(str);
}




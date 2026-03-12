/***************************************************************
 * Name:      Projekt_kalkulatorMain.cpp
 * Purpose:   Code for Application Frame
 * Author:    Martyna Dziubinska ()
 * Created:   2024-12-28
 * Copyright: Martyna Dziubinska ()
 * License:
 **************************************************************/

#include "Projekt_kalkulatorMain.h"
#include <wx/msgdlg.h>
#include <cmath>
#include <wx/string.h>
#include <wx/numdlg.h>
#include "fparser/fparser.hh"


//(*InternalHeaders(Projekt_kalkulatorDialog)
#include <wx/font.h>
#include <wx/intl.h>
#include <wx/string.h>
//*)

#undef _
#define _(s) wxString::FromUTF8(s)


//helper functions
enum wxbuildinfoformat {
    short_f, long_f };

wxString wxbuildinfo(wxbuildinfoformat format)
{
    wxString wxbuild(wxVERSION_STRING);

    if (format == long_f )
    {
#if defined(__WXMSW__)
        wxbuild << _T("-Windows");
#elif defined(__UNIX__)
        wxbuild << _T("-Linux");
#endif

#if wxUSE_UNICODE
        wxbuild << _T("-Unicode build");
#else
        wxbuild << _T("-ANSI build");
#endif // wxUSE_UNICODE
    }

    return wxbuild;
}

//(*IdInit(Projekt_kalkulatorDialog)
const long Projekt_kalkulatorDialog::ID_TEXTCTRL1 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON1 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON2 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON3 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON4 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON5 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON6 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON7 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON8 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON9 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON10 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON11 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON12 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON13 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON14 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON15 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON16 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON17 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON18 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON19 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON20 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON21 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON22 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON23 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON24 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON25 = wxNewId();
const long Projekt_kalkulatorDialog::ID_TEXTCTRL2 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON26 = wxNewId();
const long Projekt_kalkulatorDialog::ID_TEXTCTRL3 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON27 = wxNewId();
const long Projekt_kalkulatorDialog::ID_TEXTCTRL4 = wxNewId();
const long Projekt_kalkulatorDialog::ID_BUTTON28 = wxNewId();
const long Projekt_kalkulatorDialog::ID_TEXTCTRL5 = wxNewId();
//*)

BEGIN_EVENT_TABLE(Projekt_kalkulatorDialog,wxDialog)
    //(*EventTable(Projekt_kalkulatorDialog)
    //*)
END_EVENT_TABLE()

Projekt_kalkulatorDialog::Projekt_kalkulatorDialog(wxWindow* parent,wxWindowID id)
{
    //(*Initialize(Projekt_kalkulatorDialog)
    wxFlexGridSizer* FlexGridSizer1;
    wxFlexGridSizer* FlexGridSizer2;
    wxGridSizer* GridSizer1;

    Create(parent, wxID_ANY, _("Kalkulator"), wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE|wxRESIZE_BORDER|wxCLOSE_BOX|wxMAXIMIZE_BOX|wxMINIMIZE_BOX, _T("wxID_ANY"));
    FlexGridSizer1 = new wxFlexGridSizer(3, 0, 0, 0);
    TextCtrl1 = new wxTextCtrl(this, ID_TEXTCTRL1, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
    wxFont TextCtrl1Font(14,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    TextCtrl1->SetFont(TextCtrl1Font);
    FlexGridSizer1->Add(TextCtrl1, 1, wxALL|wxEXPAND, 5);
    GridSizer1 = new wxGridSizer(6, 4, 0, 0);
    Button1 = new wxButton(this, ID_BUTTON1, _("("), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON1"));
    wxFont Button1Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button1->SetFont(Button1Font);
    GridSizer1->Add(Button1, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button2 = new wxButton(this, ID_BUTTON2, _(")"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON2"));
    wxFont Button2Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button2->SetFont(Button2Font);
    GridSizer1->Add(Button2, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button3 = new wxButton(this, ID_BUTTON3, _("%"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON3"));
    wxFont Button3Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button3->SetFont(Button3Font);
    GridSizer1->Add(Button3, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button4 = new wxButton(this, ID_BUTTON4, _("AC"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON4"));
    wxFont Button4Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button4->SetFont(Button4Font);
    GridSizer1->Add(Button4, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button5 = new wxButton(this, ID_BUTTON5, _("1"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON5"));
    wxFont Button5Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button5->SetFont(Button5Font);
    GridSizer1->Add(Button5, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button6 = new wxButton(this, ID_BUTTON6, _("2"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON6"));
    wxFont Button6Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button6->SetFont(Button6Font);
    GridSizer1->Add(Button6, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button7 = new wxButton(this, ID_BUTTON7, _("3"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON7"));
    wxFont Button7Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button7->SetFont(Button7Font);
    GridSizer1->Add(Button7, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button8 = new wxButton(this, ID_BUTTON8, _("/"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON8"));
    wxFont Button8Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button8->SetFont(Button8Font);
    GridSizer1->Add(Button8, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button9 = new wxButton(this, ID_BUTTON9, _("4"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON9"));
    wxFont Button9Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button9->SetFont(Button9Font);
    GridSizer1->Add(Button9, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button10 = new wxButton(this, ID_BUTTON10, _("5"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON10"));
    wxFont Button10Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button10->SetFont(Button10Font);
    GridSizer1->Add(Button10, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button11 = new wxButton(this, ID_BUTTON11, _("6"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON11"));
    wxFont Button11Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button11->SetFont(Button11Font);
    GridSizer1->Add(Button11, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button12 = new wxButton(this, ID_BUTTON12, _("*"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON12"));
    wxFont Button12Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button12->SetFont(Button12Font);
    GridSizer1->Add(Button12, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button13 = new wxButton(this, ID_BUTTON13, _("7"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON13"));
    wxFont Button13Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button13->SetFont(Button13Font);
    GridSizer1->Add(Button13, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button14 = new wxButton(this, ID_BUTTON14, _("8"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON14"));
    wxFont Button14Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button14->SetFont(Button14Font);
    GridSizer1->Add(Button14, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button15 = new wxButton(this, ID_BUTTON15, _("9"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON15"));
    wxFont Button15Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button15->SetFont(Button15Font);
    GridSizer1->Add(Button15, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button16 = new wxButton(this, ID_BUTTON16, _("-"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON16"));
    wxFont Button16Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button16->SetFont(Button16Font);
    GridSizer1->Add(Button16, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button17 = new wxButton(this, ID_BUTTON17, _("0"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON17"));
    wxFont Button17Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button17->SetFont(Button17Font);
    GridSizer1->Add(Button17, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button18 = new wxButton(this, ID_BUTTON18, _("."), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON18"));
    wxFont Button18Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button18->SetFont(Button18Font);
    GridSizer1->Add(Button18, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button19 = new wxButton(this, ID_BUTTON19, _("="), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON19"));
    wxFont Button19Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button19->SetFont(Button19Font);
    GridSizer1->Add(Button19, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button20 = new wxButton(this, ID_BUTTON20, _("+"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON20"));
    wxFont Button20Font(12,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button20->SetFont(Button20Font);
    GridSizer1->Add(Button20, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button21 = new wxButton(this, ID_BUTTON21, _("Add A"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON21"));
    wxFont Button21Font(10,wxFONTFAMILY_SWISS,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button21->SetFont(Button21Font);
    GridSizer1->Add(Button21, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button22 = new wxButton(this, ID_BUTTON22, _("Add B"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON22"));
    wxFont Button22Font(10,wxFONTFAMILY_SWISS,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button22->SetFont(Button22Font);
    GridSizer1->Add(Button22, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button23 = new wxButton(this, ID_BUTTON23, _("Add C"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON23"));
    wxFont Button23Font(10,wxFONTFAMILY_SWISS,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button23->SetFont(Button23Font);
    GridSizer1->Add(Button23, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button24 = new wxButton(this, ID_BUTTON24, _("Add D"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON24"));
    wxFont Button24Font(10,wxFONTFAMILY_SWISS,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button24->SetFont(Button24Font);
    GridSizer1->Add(Button24, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    FlexGridSizer1->Add(GridSizer1, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    FlexGridSizer2 = new wxFlexGridSizer(4, 2, 0, 0);
    Button25 = new wxButton(this, ID_BUTTON25, _("A"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON25"));
    wxFont Button25Font(10,wxFONTFAMILY_SWISS,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button25->SetFont(Button25Font);
    FlexGridSizer2->Add(Button25, 1, wxALL, 5);
    TextCtrl2 = new wxTextCtrl(this, ID_TEXTCTRL2, wxEmptyString, wxDefaultPosition, wxSize(248,30), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL2"));
    FlexGridSizer2->Add(TextCtrl2, 1, wxALL, 5);
    Button26 = new wxButton(this, ID_BUTTON26, _("B"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON26"));
    wxFont Button26Font(10,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button26->SetFont(Button26Font);
    FlexGridSizer2->Add(Button26, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    TextCtrl3 = new wxTextCtrl(this, ID_TEXTCTRL3, wxEmptyString, wxDefaultPosition, wxSize(245,30), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL3"));
    FlexGridSizer2->Add(TextCtrl3, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button27 = new wxButton(this, ID_BUTTON27, _("C"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON27"));
    wxFont Button27Font(10,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button27->SetFont(Button27Font);
    FlexGridSizer2->Add(Button27, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    TextCtrl4 = new wxTextCtrl(this, ID_TEXTCTRL4, wxEmptyString, wxDefaultPosition, wxSize(249,30), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL4"));
    FlexGridSizer2->Add(TextCtrl4, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    Button28 = new wxButton(this, ID_BUTTON28, _("D"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON28"));
    wxFont Button28Font(10,wxFONTFAMILY_DEFAULT,wxFONTSTYLE_NORMAL,wxFONTWEIGHT_BOLD,false,_T("Arial"),wxFONTENCODING_DEFAULT);
    Button28->SetFont(Button28Font);
    FlexGridSizer2->Add(Button28, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    TextCtrl5 = new wxTextCtrl(this, ID_TEXTCTRL5, wxEmptyString, wxDefaultPosition, wxSize(247,30), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL5"));
    FlexGridSizer2->Add(TextCtrl5, 1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
    FlexGridSizer1->Add(FlexGridSizer2, 1, wxALL|wxEXPAND, 5);
    SetSizer(FlexGridSizer1);
    FlexGridSizer1->Fit(this);
    FlexGridSizer1->SetSizeHints(this);

    Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton1Click);
    Connect(ID_BUTTON2,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton2Click);
    Connect(ID_BUTTON3,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton3Click);
    Connect(ID_BUTTON4,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton4Click);
    Connect(ID_BUTTON5,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton5Click);
    Connect(ID_BUTTON6,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton6Click);
    Connect(ID_BUTTON7,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton7Click);
    Connect(ID_BUTTON8,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton8Click);
    Connect(ID_BUTTON9,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton9Click);
    Connect(ID_BUTTON10,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton10Click);
    Connect(ID_BUTTON11,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton11Click);
    Connect(ID_BUTTON12,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton12Click);
    Connect(ID_BUTTON13,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton13Click);
    Connect(ID_BUTTON14,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton14Click);
    Connect(ID_BUTTON15,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton15Click);
    Connect(ID_BUTTON16,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton16Click);
    Connect(ID_BUTTON17,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton17Click);
    Connect(ID_BUTTON18,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton18Click);
    Connect(ID_BUTTON19,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton19Click);
    Connect(ID_BUTTON20,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton20Click);
    Connect(ID_BUTTON21,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton21Click);
    Connect(ID_BUTTON22,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton22Click);
    Connect(ID_BUTTON23,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton23Click);
    Connect(ID_BUTTON24,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton24Click);
    Connect(ID_BUTTON25,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton25Click);
    Connect(ID_BUTTON26,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton26Click);
    Connect(ID_BUTTON27,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton27Click);
    Connect(ID_BUTTON28,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&Projekt_kalkulatorDialog::OnButton28Click);
    //*)

SetIcon(wxICON(aaaa));

}

Projekt_kalkulatorDialog::~Projekt_kalkulatorDialog()
{
    //(*Destroy(Projekt_kalkulatorDialog)
    //*)
}

void Projekt_kalkulatorDialog::OnQuit(wxCommandEvent& event)
{
    Close();
}

void Projekt_kalkulatorDialog::OnAbout(wxCommandEvent& event)
{
    wxString msg = wxbuildinfo(long_f);
    wxMessageBox(msg, _("Welcome to..."));
}


wxString wartosc, ostatni, suma;
double Operator1, Operator2, Operatory;
double Odpowiedz;

void Projekt_kalkulatorDialog::OnButton5Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button5->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button5->GetLabel());
    }
}

void Projekt_kalkulatorDialog::OnButton6Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button6->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button6->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton7Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button7->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button7->GetLabel());
    }
}



void Projekt_kalkulatorDialog::OnButton9Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button9->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button9->GetLabel());
    }
}



void Projekt_kalkulatorDialog::OnButton10Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button10->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button10->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton11Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button11->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button11->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton13Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button13->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button13->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton14Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button14->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button14->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton15Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button15->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button15->GetLabel());
    }
}


void Projekt_kalkulatorDialog::OnButton17Click(wxCommandEvent& event)
{
    if(TextCtrl1-> GetValue()=="0")
    {
       TextCtrl1->SetValue(Button17->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button17->GetLabel());
    }
}



void Projekt_kalkulatorDialog::OnButton4Click(wxCommandEvent& event)
{
    TextCtrl1->Clear();
}

void Projekt_kalkulatorDialog::OnButton20Click(wxCommandEvent& event)
{
      wxString wartosc = TextCtrl1->GetValue();


    if (!wartosc.IsEmpty() && (wartosc.Last() == '+' || wartosc.Last() == '-' || wartosc.Last() == '*' || wartosc.Last() == '/')) {
        wartosc.RemoveLast();
    }

    wartosc += "+";

    TextCtrl1->SetValue(wartosc);

    Operatory = 1;
}

void Projekt_kalkulatorDialog::OnButton16Click(wxCommandEvent& event)
{
    wxString wartosc = TextCtrl1->GetValue();


    if (!wartosc.IsEmpty() && (wartosc.Last() == '+' || wartosc.Last() == '-' || wartosc.Last() == '*' || wartosc.Last() == '/')) {
        wartosc.RemoveLast();
    }


    wartosc += "-";

    TextCtrl1->SetValue(wartosc);


    Operatory = 2;
}


void Projekt_kalkulatorDialog::OnButton12Click(wxCommandEvent& event)
{
    wxString wartosc = TextCtrl1->GetValue();


    if (!wartosc.IsEmpty() && (wartosc.Last() == '+' || wartosc.Last() == '-' || wartosc.Last() == '*' || wartosc.Last() == '/')) {
        wartosc.RemoveLast();
    }


    wartosc += "*";


    TextCtrl1->SetValue(wartosc);


    Operatory = 3;
}

void Projekt_kalkulatorDialog::OnButton8Click(wxCommandEvent& event)
{
    wxString wartosc = TextCtrl1->GetValue();


    if (!wartosc.IsEmpty() && (wartosc.Last() == '+' || wartosc.Last() == '-' || wartosc.Last() == '*' || wartosc.Last() == '/')) {
        wartosc.RemoveLast();
    }


    wartosc += "/";


    TextCtrl1->SetValue(wartosc);


    Operatory = 4;
}

void Projekt_kalkulatorDialog::OnButton19Click(wxCommandEvent& event)
{
   wxString wyrazenie = TextCtrl1->GetValue();


if (wyrazenie.IsEmpty()) {
    wxMessageBox("Brak danych do obliczenia!", "UWAGA!", wxOK | wxICON_ERROR);
    return;
}

for (size_t i = 0; i < wyrazenie.Length(); ++i) {
    if (wyrazenie[i] == '%') {

        size_t start = i - 1;
        while (start >= 0 && (wxIsdigit(wyrazenie[start]) || wyrazenie[start] == '.')) {
            if (start == 0) break;
            --start;
        }
        if (!wxIsdigit(wyrazenie[start]) && wyrazenie[start] != '.') {
            ++start;
        }


        wxString liczbaPrzedProcentem = wyrazenie.Mid(start, i - start);


        size_t operatorIndex = (start > 0) ? start - 1 : 0;
        wxChar poprzedniOperator = (operatorIndex < wyrazenie.Length() && operatorIndex >= 0) ? wyrazenie[operatorIndex] : '+';


        wxString nowaPostac;
        if (poprzedniOperator == '+' || poprzedniOperator == '-') {

            size_t poprzedniaStart = operatorIndex - 1;
            while (poprzedniaStart >= 0 && (wxIsdigit(wyrazenie[poprzedniaStart]) || wyrazenie[poprzedniaStart] == '.')) {
                if (poprzedniaStart == 0) break;
                --poprzedniaStart;
            }
            if (!wxIsdigit(wyrazenie[poprzedniaStart]) && wyrazenie[poprzedniaStart] != '.') {
                ++poprzedniaStart;
            }

            wxString poprzedniaLiczba = wyrazenie.Mid(poprzedniaStart, operatorIndex - poprzedniaStart);


            nowaPostac = "(" + poprzedniaLiczba + "*" + liczbaPrzedProcentem + "/100)";
            if (poprzedniOperator == '+') {
                nowaPostac = "(" + poprzedniaLiczba + "+" + nowaPostac + ")";
            } else if (poprzedniOperator == '-') {
                nowaPostac = "(" + poprzedniaLiczba + "-" + nowaPostac + ")";
            }

            wyrazenie = wyrazenie.Left(poprzedniaStart) + nowaPostac + wyrazenie.Mid(i + 1);
        } else {

            nowaPostac = "(" + liczbaPrzedProcentem + "/100)";
            wyrazenie = wyrazenie.Left(start) + nowaPostac + wyrazenie.Mid(i + 1);
        }


        i += nowaPostac.Length() - 1;
    }
}

    FunctionParser fp;


    if (fp.Parse(wyrazenie.ToStdString(), "A,B,C,D") >= 0) {
        wxMessageBox(_("Źle wprowadzono wyrażenie!"), "UWAGA!", wxOK | wxICON_ERROR);
        return;
    }


    double A = 0.0, B = 0.0, C = 0.0, D = 0.0;


    if (!TextCtrl2->GetValue().ToDouble(&A)) A = 0.0;
    if (!TextCtrl3->GetValue().ToDouble(&B)) B = 0.0;
    if (!TextCtrl4->GetValue().ToDouble(&C)) C = 0.0;
    if (!TextCtrl5->GetValue().ToDouble(&D)) D = 0.0;


    double variables[] = { A, B, C, D };


    double wynik = fp.Eval(variables);


    if (fp.EvalError() != 0) {
        wxMessageBox(_("Błąd podczas obliczania wyrażenia!"), "UWAGA!", wxOK | wxICON_ERROR);
        return;
    }


    TextCtrl1->SetValue(wxString::Format("Wynik: %f", wynik));




    wxString suma;
    if (fmod(wynik, 1.0) == 0.0) {
        suma = wxString::Format(wxT("%d"), (int)wynik);
    } else {
        suma = wxString::Format(wxT("%.8f"), wynik);
    }


    while (suma.Last() == '0' && suma.Contains('.')) {
        suma.RemoveLast();
    }


    if (suma.Last() == '.') {
        suma.RemoveLast();
    }

    TextCtrl1->SetValue(suma);
    }




void Projekt_kalkulatorDialog::OnButton18Click(wxCommandEvent& event)
{
    if (TextCtrl1->GetValue() == "0")
    {
        TextCtrl1->SetValue(Button18->GetLabel());
    }
    else
    {
        TextCtrl1->AppendText(Button18->GetLabel());
    }
}

void Projekt_kalkulatorDialog::OnButton3Click(wxCommandEvent& event)

{
    wxString wartosc = TextCtrl1->GetValue();
    if (!wartosc.IsEmpty() && wxIsdigit(wartosc.Last())) {
        wartosc += wxT("%");
    } else {
        wxMessageBox("Nieprawidlowe uzycie operatora %!", "UWAGA!", wxOK | wxICON_ERROR);
    }
    TextCtrl1->SetValue(wartosc);
}

void Projekt_kalkulatorDialog::OnButton2Click(wxCommandEvent& event)
{
     wxString wyrazenie = TextCtrl1->GetValue();

    int liczbaOtwarte = 0;
    int liczbaZamkniete = 0;
    bool poOtwartym = false;

    for (size_t i = 0; i < wyrazenie.Length(); ++i) {
        if (wyrazenie[i] == '(') {
            liczbaOtwarte++;
            poOtwartym = false;
        }
        else if (wyrazenie[i] == ')') {
            liczbaZamkniete++;
        }
        else if (wxIsdigit(wyrazenie[i]) || wyrazenie[i] == '.' ||
                 wyrazenie[i] == '+' || wyrazenie[i] == '-' || wyrazenie[i] == '*' || wyrazenie[i] == '/')
        {
            poOtwartym = true;
        }
    }

    if (liczbaOtwarte > liczbaZamkniete && poOtwartym) {
        TextCtrl1->AppendText(wxT(")"));
    } else {}
}

void Projekt_kalkulatorDialog::OnButton1Click(wxCommandEvent& event)
{
    wxString wyrazenie = TextCtrl1->GetValue();

    if (wyrazenie.IsEmpty() ||
        wxIsdigit(wyrazenie.Last()) ||
        wyrazenie.Last() == ')' ||
        wyrazenie.Last() == '+' || wyrazenie.Last() == '-' || wyrazenie.Last() == '*' || wyrazenie.Last() == '/')
    {
        TextCtrl1->AppendText(wxT("("));
    }
    else {}
}

void Projekt_kalkulatorDialog::OnButton21Click(wxCommandEvent& event)
{
    wxString value = TextCtrl1->GetValue();
    TextCtrl2->SetValue(value);
}


void Projekt_kalkulatorDialog::OnButton22Click(wxCommandEvent& event)
{
    wxString value = TextCtrl1->GetValue();
    TextCtrl3->SetValue(value);
}

void Projekt_kalkulatorDialog::OnButton23Click(wxCommandEvent& event)
{
    wxString value = TextCtrl1->GetValue();
    TextCtrl4->SetValue(value);
}

void Projekt_kalkulatorDialog::OnButton24Click(wxCommandEvent& event)
{
    wxString value = TextCtrl1->GetValue();
    TextCtrl5->SetValue(value);
}

void Projekt_kalkulatorDialog::OnButton25Click(wxCommandEvent& event)
{

    wxString textA = TextCtrl2->GetValue();

    wxString currentText = TextCtrl1->GetValue();
    TextCtrl1->SetValue(currentText + textA);
}



void Projekt_kalkulatorDialog::OnButton26Click(wxCommandEvent& event)
{
    wxString textB = TextCtrl3->GetValue();

    wxString currentText = TextCtrl1->GetValue();
    TextCtrl1->SetValue(currentText + textB);
}



void Projekt_kalkulatorDialog::OnButton27Click(wxCommandEvent& event)
{
    wxString textC = TextCtrl4->GetValue();

    wxString currentText = TextCtrl1->GetValue();
    TextCtrl1->SetValue(currentText + textC);
}



void Projekt_kalkulatorDialog::OnButton28Click(wxCommandEvent& event)
{
    wxString textD = TextCtrl5->GetValue();

    wxString currentText = TextCtrl1->GetValue();
    TextCtrl1->SetValue(currentText + textD);
}



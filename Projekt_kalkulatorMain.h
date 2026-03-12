/***************************************************************
 * Name:      Projekt_kalkulatorMain.h
 * Purpose:   Defines Application Frame
 * Author:    Martyna Dziubinska ()
 * Created:   2024-12-28
 * Copyright: Martyna Dziubinska ()
 * License:
 **************************************************************/

#ifndef PROJEKT_KALKULATORMAIN_H
#define PROJEKT_KALKULATORMAIN_H

//(*Headers(Projekt_kalkulatorDialog)
#include <wx/button.h>
#include <wx/dialog.h>
#include <wx/sizer.h>
#include <wx/textctrl.h>
//*)

class Projekt_kalkulatorDialog: public wxDialog
{
    public:

        Projekt_kalkulatorDialog(wxWindow* parent,wxWindowID id = -1);
        virtual ~Projekt_kalkulatorDialog();

    private:

        //(*Handlers(Projekt_kalkulatorDialog)
        void OnQuit(wxCommandEvent& event);
        void OnAbout(wxCommandEvent& event);
        void OnButton5Click(wxCommandEvent& event);
        void OnButton6Click(wxCommandEvent& event);
        void OnButton7Click(wxCommandEvent& event);
        void OnButton9Click(wxCommandEvent& event);
        void OnButton10Click(wxCommandEvent& event);
        void OnButton11Click(wxCommandEvent& event);
        void OnButton13Click(wxCommandEvent& event);
        void OnButton14Click(wxCommandEvent& event);
        void OnButton15Click(wxCommandEvent& event);
        void OnButton17Click(wxCommandEvent& event);
        void OnButton19Click(wxCommandEvent& event);
        void OnButton4Click(wxCommandEvent& event);
        void OnButton20Click(wxCommandEvent& event);
        void OnButton16Click(wxCommandEvent& event);
        void OnButton12Click(wxCommandEvent& event);
        void OnButton8Click(wxCommandEvent& event);
        void OnButton18Click(wxCommandEvent& event);
        void OnButton3Click(wxCommandEvent& event);
        void OnTextCtrl1Text(wxCommandEvent& event);
        void OnButton2Click(wxCommandEvent& event);
        void OnButton1Click(wxCommandEvent& event);
        void OnButton21Click(wxCommandEvent& event);
        void OnButton22Click(wxCommandEvent& event);
        void OnButton23Click(wxCommandEvent& event);
        void OnButton24Click(wxCommandEvent& event);
        void OnButton25Click(wxCommandEvent& event);
        void OnButton26Click(wxCommandEvent& event);
        void OnButton27Click(wxCommandEvent& event);
        void OnButton28Click(wxCommandEvent& event);
        //*)

        //(*Identifiers(Projekt_kalkulatorDialog)
        static const long ID_TEXTCTRL1;
        static const long ID_BUTTON1;
        static const long ID_BUTTON2;
        static const long ID_BUTTON3;
        static const long ID_BUTTON4;
        static const long ID_BUTTON5;
        static const long ID_BUTTON6;
        static const long ID_BUTTON7;
        static const long ID_BUTTON8;
        static const long ID_BUTTON9;
        static const long ID_BUTTON10;
        static const long ID_BUTTON11;
        static const long ID_BUTTON12;
        static const long ID_BUTTON13;
        static const long ID_BUTTON14;
        static const long ID_BUTTON15;
        static const long ID_BUTTON16;
        static const long ID_BUTTON17;
        static const long ID_BUTTON18;
        static const long ID_BUTTON19;
        static const long ID_BUTTON20;
        static const long ID_BUTTON21;
        static const long ID_BUTTON22;
        static const long ID_BUTTON23;
        static const long ID_BUTTON24;
        static const long ID_BUTTON25;
        static const long ID_TEXTCTRL2;
        static const long ID_BUTTON26;
        static const long ID_TEXTCTRL3;
        static const long ID_BUTTON27;
        static const long ID_TEXTCTRL4;
        static const long ID_BUTTON28;
        static const long ID_TEXTCTRL5;
        //*)

        //(*Declarations(Projekt_kalkulatorDialog)
        wxButton* Button10;
        wxButton* Button11;
        wxButton* Button12;
        wxButton* Button13;
        wxButton* Button14;
        wxButton* Button15;
        wxButton* Button16;
        wxButton* Button17;
        wxButton* Button18;
        wxButton* Button19;
        wxButton* Button1;
        wxButton* Button20;
        wxButton* Button21;
        wxButton* Button22;
        wxButton* Button23;
        wxButton* Button24;
        wxButton* Button25;
        wxButton* Button26;
        wxButton* Button27;
        wxButton* Button28;
        wxButton* Button2;
        wxButton* Button3;
        wxButton* Button4;
        wxButton* Button5;
        wxButton* Button6;
        wxButton* Button7;
        wxButton* Button8;
        wxButton* Button9;
        wxTextCtrl* TextCtrl1;
        wxTextCtrl* TextCtrl2;
        wxTextCtrl* TextCtrl3;
        wxTextCtrl* TextCtrl4;
        wxTextCtrl* TextCtrl5;
        //*)

        DECLARE_EVENT_TABLE()
};

#endif // PROJEKT_KALKULATORMAIN_H

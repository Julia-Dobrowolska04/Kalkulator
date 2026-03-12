/***************************************************************
 * Name:      Projekt_kalkulatorApp.cpp
 * Purpose:   Code for Application Class
 * Author:    Martyna Dziubinska ()
 * Created:   2024-12-28
 * Copyright: Martyna Dziubinska ()
 * License:
 **************************************************************/

#include "Projekt_kalkulatorApp.h"


//(*AppHeaders
#include "Projekt_kalkulatorMain.h"
#include <wx/image.h>
//*)

IMPLEMENT_APP(Projekt_kalkulatorApp);

bool Projekt_kalkulatorApp::OnInit()
{
    //(*AppInitialize
    bool wxsOK = true;
    wxInitAllImageHandlers();
    if ( wxsOK )
    {
    	Projekt_kalkulatorDialog Dlg(0);
    	SetTopWindow(&Dlg);
    	Dlg.ShowModal();
    	wxsOK = false;
    }
    //*)
    return wxsOK;

}

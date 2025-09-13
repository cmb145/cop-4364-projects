/**
 *  param.hpp
 *  
 *  Thomas Reichherzer
 *  Copyright 2009 UWF - CS. All rights reserved.
 *
 */

#ifndef _PARAM_CPP
#define _PARAM_CPP

#include <vector>
#include <sstream>
#include <iostream>
#include <string>

#include "param.hpp"


using  namespace std;

Param::Param() 
{
	inputRedirect = outputRedirect = "";
	background = false;
	argumentCount = 0;
}

void Param::addArgument (string newArgument)
{
    if(argumentCount == MAXARGS){
	    cerr << "Error: Too many Arguments" << endl;
	}else{
	argumentVector.push_back(newArgument);
	argumentCount++;
	}
	// finish this
}

vector<string> Param::getArguments()
{
	// finish this
	return argumentVector;
}

void Param::setInputRedirect(string newInputRedirect)
{
	inputRedirect = newInputRedirect;
	//finish this
}

void Param::setOutputRedirect(string newOutputRedirect)
{
	outputRedirect = newOutputRedirect;
}
		
void Param::setBackground(bool newBackground)
{
	background = newBackground;
}

string Param::getInputRedirect()
{
	//finish this
	return inputRedirect;
}
		
		
string Param::getOutputRedirect()
{
	//finish this
	return outputRedirect;
}
		
bool Param::getBackground()
{
	// finish this
    return background;
}


void Param::printParams() {
	cout << "InputRedirect: [" 
	     << (inputRedirect != "") ? inputRedirect : "NULL";
	cout << "]" 
	     << endl 
		 <<	"OutputRedirect: [" 
		 << (outputRedirect != "") ? outputRedirect : "NULL";
	cout << "]" 
	     << endl 
		 << "Background: [" 
		 << background 
		 << "]" 
		 << endl 
		 << "ArgumentCount: [" 
		 << argumentCount 
		 << "]" 
		 << endl;
	for (int i = 0; i < argumentCount; i++)
		cout << "ArgumentVector[" 
			 << i 
			 << "]: [" 
			 << argumentVector.at(i)
			 << "]" 
			 << endl;
}

#endif

/**
 *  param.hpp
 *  
 *  Thomas Reichherzer
 *  Copyright 2009 UWF - CS. All rights reserved.
 *
 */

#ifndef _PARAM_HPP
#define _PARAM_HPP


#include <vector>
#include <sstream>
#include <iostream>
#include <string>

/* Don't test program with more than this many tokens for input  */
#define MAXARGS 32

using namespace std;

/* Class to hold input data                                  */
class Param
{
	private:
		string inputRedirect;           /* file name or NULL            */
		string outputRedirect;          /* file name or NULL            */
		bool   background;              /* either 0 (false) or 1 (true) */
		int   argumentCount;           /* same as argc in main()       */
		vector <string>argumentVector; /* array of strings             */
		
	public:
		
		/**
		 * Constructs an empty Param object.
		 */
		Param(); 
		
		/**
		 * Adds an argument string to the argument list in this object. This function
		 * does not create a string copy of the original string. 
		 * 
         * @param newArgument a new argument to be added to the argument list; 
		 *                    if NULL nothing will be added		 
         */
		void addArgument (string newArgument);
		
		/**
		 * Returns an argument list referencing string strings. The last element in the 
		 * list is NULL to mark the end of list elements. This makes the size of 
		 * the list one larger than the number of arguments added to this object.
		 * 
		 * Note: 
		 *   Caller must deallocate memory for the list.
		 */
		vector <string> getArguments();
	
		// getter & setter functions
		
		/**
		 * Sets the filename for input redirection.
		 *
		 * @param newInputRedirect a string specifying the input redirect filename
		 */
		void setInputRedirect(string newInputRedirect);
		
		// finish documentation
		void setOutputRedirect(string newOutputRedirect);
		
		// finish documentation
		void setBackground(bool newBackground);
		
		/**
		 * Returns the filename for input redirection.
		 *
		 * @return a string representing a filename
		 */
		string getInputRedirect();
		
		
		// finish documentation 
		string getOutputRedirect();
		
		// finish documentation
		bool getBackground();
		
	
		/**
		 * Prints the information in the specified structure to standard out.
         */
		void printParams();
};

#endif

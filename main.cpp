#include <vector>
#include <sstream>
#include <iostream>
#include <string>
#include "param.hpp"

#define MAXARGS 32

using namespace std;

int main(int argc, char ** argv)
{
	while(1) {
		cout <<"enter input"<< endl;
		string input;
		getline(cin,input);



		stringstream inputstring(input);
		Param args;
		string token;
		vector<string> tokenList;


		while (inputstring >> token) {
			tokenList.push_back(token);
			if(token == "exit"){
			    exit(0);
			}
		}

		bool debugMode = false;
		bool backgroundBool = false;


		if (!tokenList.empty() && tokenList.front() == "-DEBUG") {
			debugMode = true;

			tokenList.erase(tokenList.begin());
		}


		if (!tokenList.empty() && tokenList.back() == "&") {
			backgroundBool = true;

			tokenList.pop_back();
		}

		for (const auto& argumentToken : tokenList) {
		    if(argumentToken == "<"|| (!token.empty() && token.at(0) == '<')){
		        args.setInputRedirect(token);
		    }
		    else if(argumentToken == ">"){
		     args.setOutputRedirect(token);   
		    }
		    else{
			args.addArgument(argumentToken);
		    }
		}

		args.setBackground(backgroundBool);

		if (debugMode) {
			args.printParams();
		}
	}

}


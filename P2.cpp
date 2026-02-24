#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    
    string prop;
    string temp;
    vector <char> rand;
    vector <string> cuv;
    char lit;
    getline(cin, prop);

    for(int i=0; i<prop.length(); i++){
        rand.push_back(prop[i]);
    }

    cout << endl;

    for (int i =0; i<rand.size(); i++){
        if(rand[i] != ' '){
            temp+=rand[i];
        }else{
            if (!temp.empty()){
                cuv.push_back(temp);
                temp.clear();
            }
        }
    }

    if (!temp.empty()){
        cuv.push_back(temp);
    }

    temp.clear();

    for(int i=0; i<cuv.size()-1;i++){
        for(int j=0;j<cuv.size()-i-1;j++){
            if(cuv[j].length()<cuv[j+1].length()){
                temp = cuv[j];
                cuv[j]=cuv[j+1];
                cuv[j+1]=temp;
            }
            if(cuv[j].length()==cuv[j+1].length()){
                if(cuv[j]>cuv[j+1]){
                    temp = cuv[j];
                    cuv[j]=cuv[j+1];
                    cuv[j+1]=temp;
                }
            }
        }
    }

    for(int i=0;i<cuv.size();i++){
        cout <<cuv[i]<< endl;;
    }
    return 0;
}
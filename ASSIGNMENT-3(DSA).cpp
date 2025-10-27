#include<cmath>
#include <iostream>
#include<string>
#include<stack>
using namespace std;


//1.
// int main() {
//     int stack[100], n, top=-1, ch, val;
//     cout<<"Enter size of stack: ";
//     cin>>n;
//     do {
//         cout<<"\n1.Push 2.Pop 3.isEmpty 4.isFull 5.Display 6.Peek 7.Exit\n";
//         cin>>ch;
//         if(ch==1) {
//             if(top==n-1) cout<<"Overflow\n";
//             else { cin>>val; stack[++top]=val; }
//         }
//         else if(ch==2) {
//             if(top==-1) cout<<"Underflow\n";
//             else cout<<"Popped: "<<stack[top--]<<"\n";
//         }
//         else if(ch==3) {
//             if(top==-1) cout<<"Empty\n";
//             else cout<<"Not Empty\n";
//         }
//         else if(ch==4) {
//             if(top==n-1) cout<<"Full\n";
//             else cout<<"Not Full\n";
//         }
//         else if(ch==5) {
//             if(top==-1) cout<<"Empty\n";
//             else { for(int i=top;i>=0;i--) cout<<stack[i]<<" "; cout<<"\n"; }
//         }
//         else if(ch==6) {
//             if(top==-1) cout<<"Empty\n";
//             else cout<<"Top: "<<stack[top]<<"\n";
//         }
//     } while(ch!=7);
// }






//2.




// int main() {
//     string s; cin>>s;
//     char stack[100]; int top=-1;
//     for(int i=0;i<s.size();i++) stack[++top]=s[i];
//     while(top!=-1) cout<<stack[top--];
// }





//3.



// int main() {
//     string exp; cin>>exp;
//     char stack[100]; int top=-1, ok=1;
//     for(int i=0;i<exp.size();i++) {
//         char c=exp[i];
//         if(c=='('||c=='{'||c=='[') stack[++top]=c;
//         else if(c==')'||c=='}'||c==']') {
//             if(top==-1) { ok=0; break; }
//             char t=stack[top--];
//             if((c==')'&&t!='(')||(c=='}'&&t!='{')||(c==']'&&t!='[')) { ok=0; break; }
//         }
//     }
//     if(top!=-1) ok=0;
//     if(ok) cout<<"Balanced";
//     else cout<<"Not Balanced";
// }





//4.

// int prec(char c){ if(c=='^') return 3; if(c=='*'||c=='/') return 2; if(c=='+'||c=='-') return 1; return -1; }
// int main() {
//     string s; cin>>s; string res="";
//     char stack[100]; int top=-1;
//     for(int i=0;i<s.size();i++) {
//         char c=s[i];
//         if((c>='a'&&c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9')) res+=c;
//         else if(c=='(') stack[++top]=c;
//         else if(c==')') { while(top!=-1 && stack[top]!='(') res+=stack[top--]; top--; }
//         else { while(top!=-1 && prec(stack[top])>=prec(c)) res+=stack[top--]; stack[++top]=c; }
//     }
//     while(top!=-1) res+=stack[top--];
//     cout<<res;
// }





//5.


// int main() {
//     string s; cin>>s;
//     int stack[100], top=-1;
//     for(int i=0;i<s.size();i++) {
//         char c=s[i];
//         if(isdigit(c)) stack[++top]=c-'0';
//         else {
//             int b=stack[top--];
//             int a=stack[top--];
//             if(c=='+') stack[++top]=a+b;
//             else if(c=='-') stack[++top]=a-b;
//             else if(c=='*') stack[++top]=a*b;
//             else if(c=='/') stack[++top]=a/b;
//         }
//     }
//     cout<<stack[top];
// }



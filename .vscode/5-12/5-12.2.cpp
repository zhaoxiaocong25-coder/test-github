#include<iostream>
#include<string>
#include<vector>
using namespace std;
class Matrix{
    int row;
    int col;
    int **m;
    public:
    
    Matrix(int a=1,int b=1){
        row=a;
        col=b;
        m=new int * [a];
        for(int i=0;i<row;i++){
            m[i]=new int [col];
        }
    }
    Matrix(const Matrix &other){
    m = new int*[row];
    row = other.row;
    col = other.col;
    
    for(int i=0; i<row; i++){
        m[i] = new int[col];
        for(int j=0; j<col; j++)
            m[i][j] = other.m[i][j];
    }
}
    ~Matrix(){
        for(int i=0;i<row;i++){
            delete []m[i];
        }
        delete []m;
    }
    friend istream& operator>>( istream & in, Matrix &c){
        int t;
        for(int i=0;i<c.row;i++){
            for(int j=0;j<c.col;j++){
                in>>t;
                c.m[i][j]=t;
            }
        }
        return in;
    }
    friend ostream&operator<<(ostream &out,const Matrix &c){
        for(int i=0;i<c.row;i++){
            for(int j=0;j<c.col;j++){
                if(j==0){
                    out<<c.m[i][j];
                }
                else{
                    out<<" "<<c.m[i][j];
                }
            }
            out<<endl;
        }
        return out;
    }
    Matrix &operator=(const Matrix &other){
        for(int i=0;i<row;i++){
            delete []m[i];
        }
        delete []m;
        row=other.row;
        col=other.col;
        m = new int*[row];
        for(int i=0;i<row;i++){
            m[i]=new int [col];
        }
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                m[i][j]=other.m[i][j];
            }
        }
        return *this;
    }
    Matrix operator+(const Matrix &other){
        Matrix a(row,col);
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                a.m[i][j]=m[i][j]+other.m[i][j];
            }
        }
        return a;
    }
    friend Matrix operator *(int b,const Matrix &c){
        Matrix a(c.row,c.col);
        for(int i=0;i<c.row;i++){
            for(int j=0;j<c.col;j++){
                a.m[i][j]=b*c.m[i][j];
            }
        }
        return a;
    }
    friend Matrix operator~(const Matrix &c){
        Matrix a(c.col,c.row);
        for(int i=0;i<c.row;i++){
            for(int j=0;j<c.col;j++){
                a.m[j][i]=c.m[i][j];
            }
        }
        return a;
    }

    
};
 int main()
{
   Matrix a(3,4),b(3,4);
Matrix c(4,5);
   cin>>a;
   cin>>b;
   Matrix d(3,4);
   d = a+b;
   cout<<d<<endl; 
   cin>>c;
   int n;
   cin>>n;
   Matrix e = n*c;
   cout<<e<<endl;
   Matrix f=~a;  //表示矩阵的转置
   cout<<f<<endl;
   return 0;
 }
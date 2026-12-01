//要string头文件
string s;
getline(cin,s)//输入给string s
//读取一整行包括空格，直到输入'/n'


char a = get.cin();//输入给char a  一次只读一个字符
//不跳过空白，换行也能读
while (cin.get(a) && ch != '\n')//换行为止


string s;
while (cin >> s) //一直读读到换行和空格时进行下一个s的赋值，这里要设置停止条件
{
    cout << "[" << s << "]" << endl;
}
//如输入
hello world
C++ is fun
//输出
[hello]
[world]
[C++]
[is]
[fun]
//用加个string all 改为 all+=s即可只提取字符在一个string上
#include<string>


string可用+=和=直接加在后面和拷贝
//或.push_back()单字符
//注意因为加单子符所有用单引号''

size() / length()	返回当前字符串的字符数量（两者功能相同）。
empty()	            判断字符串是否为空（即 size() == 0）。
clear()	            清空字符串内容，使其变为空。
resize(n, c)	    将字符串长度调整为 n，多出的部分用字符 c（默认为 \0(空字符)(就是字符串终止符,)）填充



find(str, pos)	    从 pos 开始正向查找子串 str，返回首次出现的位置；未找到则返回 string::npos。
rfind(str, pos)	    从 pos 开始反向查找子串，返回最后一次出现的位置。
find_first_of(str)	查找任意一个在 str 中出现的字符首次出现的位置。
find_last_of(str)	查找任意一个在 str 中出现的字符最后一次出现的位置。
substr(pos, len)	截取子串，返回从 pos 开始、长度为 len 的新字符串（len 默认到末尾）。//
pos与len的变量类型为size_type（暂时不认识先忽略）    
一般写s.find(要找的字符或子串)
//重点：
关键点：find 系列函数查找失败时返回的 string::npos 是一个特殊的常量，代表“未找到”。不要将其与有效的索引值混淆。
string s
if (s.find(字符或子串) != string::npos) { ... }//查找到时怎么样


string 支持迭代器，可以像标准容器（如 vector）
一样进行遍历，这使其能很好地与 STL 算法（如 sort（ASCII 码升序）, find）配合使用。

begin() / end()	    返回指向首字符和尾后位置的正向迭代器。
rbegin() / rend()	返回指向尾字符和首前位置的反向迭代器，用于逆序遍历。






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

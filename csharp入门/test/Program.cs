//// See https://aka.ms/new-console-template for more information
//Console.WriteLine("Hello, World!");
//引用命名空间（工具包）
using System;
///命名空间 - 工具包
namespace test
{
    //命名空间 代码块
    //面向对象相关知识点内容 会在这里写代码
    /// <summary>
    /// 类 - 工具
    /// </summary>
    class Program
    {
        /// <summary>
        /// 函数 --- 工具能做的事情
        /// </summary>
        /// <param name="args"></param>
        /// main 主函数 一个程序的主入口 
        static void Main(string[] args)
        {
            //函数代码块 我们学习基础知识 一般都在该代码块中
            Console.WriteLine("Hello World!");
            Console.WriteLine("你好");
            Console.Write("hhhh");
            Console.Write("你好，唐老师");

            //readline：等待玩家输入完毕
            Console.ReadLine();
            Console.WriteLine("玩家输入完毕");

            //检测玩家是否按键 只要按了键盘上的任意键 就会认为输入结束
            Console.ReadKey();
            Console.WriteLine("完毕");
        }
    }
}
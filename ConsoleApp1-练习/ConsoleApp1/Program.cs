namespace ConsoleApp1
{
    internal class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine("Hello, World!");
            ///Console.WriteLine(")和Console.Write("")的区别是连续打印内容，WriteLine会换行
            ///.Write则不会
            Console.WriteLine("请输入用户名");
            Console.ReadLine();
            Console.WriteLine("请输入年龄");
            Console.ReadLine();
            Console.WriteLine("请输入班级");
            Console.ReadLine();
            Console.WriteLine("你喜欢什么运动");

            Console.ReadKey();
            Console.WriteLine("hh,好巧，我也喜欢这个运动");
        }
    }
}

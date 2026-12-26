using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace CT_C_
{
    internal class CT
    {
        static void Main()
        {
            string s = Console.ReadLine();
            s = s.ToUpper();

            int[] arr = new int[26];
            foreach (char c in s)
            {
                arr[c - 'A']++;
            }

            int MaxCount = 0;
            for(int i = 0; i < 26; i++)
            {
                if (MaxCount < arr[i])
                    MaxCount = arr[i];
            }

            char answer = ' ';
            for (int i = 0; i < 26; i++)
            {
                if(arr[i] == MaxCount)
                {
                    if (answer == ' ')
                        answer = (char)('A' + i);
                    else
                        answer = '?';
                }
                
            }

            Console.WriteLine(answer);
        }
    }
}

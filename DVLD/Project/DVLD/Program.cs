using DVLD.Applications;
using DVLD.Classes;
using DVLD.Login;
using DVLD.Tests;
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Linq;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace DVLD
{
    internal static class Program
    {
        /// <summary>
        /// The main entry point for the application.
        /// </summary>
        [STAThread]
        static void Main()
        {
            Application.EnableVisualStyles();
            Application.SetCompatibleTextRenderingDefault(false);
           AppDomain.CurrentDomain.FirstChanceException += (sender , e){

            }
            Application.Run(new frmLogin());
         


        }
    }
}

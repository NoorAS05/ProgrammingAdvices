using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;
using DVLD_Buisness;
using Microsoft.Win32;

namespace DVLD.Classes
{
    internal static  class clsGlobal
    {
        public static clsUser CurrentUser;
        // Event Source Name
        public static string StatusName { get { return clsUser.GetEventLogSourceName(); } }
        public static bool RememberUsernameAndPassword(string Username, string Password)
        {

            try
            {
                string Keypath = @"HKEY_CURRENT_USER\SOFTWARE\DVLD";


                string UserKeyName = "UserName";
                string UserKeyPassword = "Password";

               
                string UserKeyData = Username;
                string UserKeySalt = Password;

                try{
                   Registry.SetValue(Keypath, UserKeyName, UserKeyData,RegistryValueKind.String);
                   Registry.SetValue(Keypath, UserKeyPassword, UserKeySalt,RegistryValueKind.String);
                    
                  return true;
                }catch (Exception ex) 
                {
                    EventLog.CreateEventSource(StatusName,"Application");
                    return false;
                }
            }
            catch (Exception ex)
            {
               MessageBox.Show ($"An error occurred: {ex.Message}");
                return false;
            }

        }

        public static bool GetStoredCredential(ref string Username, ref string Password)
        {
            string KeyPath = @"HKEY_CURRENT_USER\SOFTWARE\DVLD";

            string UserKeyName = "UserName";
            string UserKeyPassword = "Password";

            try
            {
               Username = Registry.GetValue(KeyPath, UserKeyName, "") as string;
               Password = Registry.GetValue(KeyPath, UserKeyPassword, "") as string;
                return true;
            }
            catch
            {
                MessageBox.Show("Error","Failed To Retrieve Data",MessageBoxButtons.OK,MessageBoxIcon.Error);
                return false;
            }

        }
    }
}

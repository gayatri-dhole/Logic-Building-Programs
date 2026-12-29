import java.io.*;

class program688
{
    public static void main(String A[]) throws Exception
    {
        String PackFileName = "Pack.txt";

        FileInputStream fiobj = new FileInputStream(PackFileName);

        byte Header[] = new byte[100];

        File UnpackFolder = new File("Unpacked");

        UnpackFolder.mkdir();

        int iRet = 0;

        while((iRet = fiobj.read(Header)) != -1)
        {
            String str = new String(Header);

            String Tokens[] = str.trim().split("\\s+");

            String FileName = Tokens[0];

            int FileSize = Integer.parseInt(Tokens[1]);

            System.out.println("File Name : "+FileName);
            System.out.println("File Size : "+FileSize);

            FileOutputStream foobj = new FileOutputStream("Unpacked/" + FileName);

            byte Buffer[] = new byte[1024];

            int iSize = FileSize;

            while(iSize > 0)
            {
                int Read = fiobj.read(Buffer, 0, Math.min(Buffer.length, iSize));

                if(Read == -1)
                {
                    throw new EOFException("Incomplete packed file");
                }

                foobj.write(Buffer, 0, Read);

                iSize = iSize - Read;
            }

            foobj.close();
        }

        fiobj.close();

        System.out.println("Files unpacked successfully");
    }
}

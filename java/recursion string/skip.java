

public class skip {
    public static void main(String[] args) {
        

        String ques = "baccad";
        char a = 'a';

        //skipChar(ques, a, 0);

        String ans = skipss(ques, a, 0, "");

        System.out.println(ans);
    }

    // public static void skipChar(String s , char a , int i){

    //     if(i >= s.length() ) return;

    //     if( s.charAt(i) == a) i++;

    //     else{
    //         System.out.print(s.charAt(i));
    //         i++;
    //     }

    //     skipChar(s,a,i);

    // }

    public static String skipss(String s , char a , int i , String ans ){
        if(i >= s.length() ) return ans ; 

        if( s.charAt(i) == a) i++;

        else{
            ans += s.charAt(i);
            i++;
        }

        return skipss(s,a,i,ans);
    }
}

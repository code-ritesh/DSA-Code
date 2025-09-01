
public class skipstring {
    public static void main(String[] args) {
        String ques = "baccadapplefg";
        String key = "apple";

        skipStr(ques, key, 0);
        System.out.println();

        String ans = skipss(ques, key, 0, "");

        System.out.print(ans);


    }

    public static void skipStr(String s , String key , int i){

        if(i >= s.length() ) return;

        if( s.startsWith(key , i ) )  i += key.length();
 
        else{
            System.out.print(s.charAt(i));
            i++;
        }

        skipStr(s,key,i);

    }

    public static String skipss(String s , String key , int i , String ans ){
        if(i >= s.length() ) return ans ; 

        if( s.startsWith(key , i)) i += key.length();

        else{
            ans += s.charAt(i);
            i++;
        }

        return skipss(s,key,i,ans);
    }

    static String skipAppNotApple(String up) {
        if (up.isEmpty()) {
            return "";
        }
        if (up.startsWith("app") && !up.startsWith("apple")) {
            return skipAppNotApple(up.substring(3));
        } else {
            return up.charAt(0) + skipAppNotApple(up.substring(1));
        }
    }
    
}



class name_para {
    public static void main(String[] args) {
        String w = "ram";

        hello(w);

        String v = world("rana ");
        System.out.println(v);
    }

    static void hello(String a){
        System.out.println("hello your name is " + a);
    }

    static String world(String b){
        String w = "your surname is " + b;

        return w;
    }
}

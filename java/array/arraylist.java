import java.util.ArrayList;
import java.util.Scanner;

class arraylist {
    public static void main(String[] args) {

        Scanner input = new Scanner(System.in);
        
        // ArrayList <Integer> list = new ArrayList<>(10);

        // // // operationsa
        // // list.add(10);
        // // list.add(200);
        // // list.add(10);
        // // list.add(200);
        // // list.add(10);
        // // list.add(200);
        // // list.add(10);
        // // list.add(200);

        // // System.out.println(list);

        // // System.out.println(list.contains(64));

        // // list.set(2,467);

        // // list.remove(4);

        // // System.out.println(list);

        // // input
        // for(int i = 0 ; i < 5 ; i++ ){
        //     list.add(input.nextInt());
        // }

        // for(int i = 0 ; i < 5 ; i++ ){
        //     System.out.println(list.get(i));
        // }

        


        ArrayList < ArrayList <Integer> > l = new ArrayList<>();

        // 3 3 
        //intialisation

        for(int i = 0 ; i < 3 ; i++){
            l.add(new ArrayList<>());
        }
        
        // add value

        for(int i = 0 ; i < 3 ; i++){
            for(int j = 0 ; j < 3 ; j++){
                l.get(i).add(input.nextInt());
            }
        }

        //print
        System.out.println(l);

        input.close();


    }
}

public class KandivaliProfile {
    private String name = "Kandivali";
    private String landmark = "Thakur Village";
    private String railwayCode = "KILE";

    public void showDetails() {
        System.out.println("Exploring " + name);
        System.out.println("-------------------------");
        System.out.println("Prominent Area: " + landmark);
        System.out.println("Railway Code:   " + railwayCode);
        System.out.println("Vibe:           A perfect mix of old-school Mumbai and modern high-rises.");
    }

    public static void main(String[] args) {
        new KandivaliProfile().showDetails();
    }
}

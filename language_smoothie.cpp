#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()
#include <unordered_map>

int n0 = 0;
int n1 = 0;
int n2 = 0;
int n3 = 0;
#define N0 n0++
#define N1 n1++
#define N2 n2++
#define N3 n3++

int main() {
    // Seed the random number generator
    std::srand(std::time(nullptr));  // seed with current time



	// 4
	std::unordered_map<int, std::string>typeMap;
	typeMap[N0] = "Mood: Imperative";
	typeMap[N0] = "Mood: Interrogative";
	typeMap[N0] = "Mood: Declarative";
	typeMap[N0] = "Mood: Exlammatory";


	// 7
	std::unordered_map<int, std::string>modifierMap;
	modifierMap[N1] = "Modifier: Adjectival";
	modifierMap[N1] = "Modifier: Adverbial";
	modifierMap[N1] = "Modifier: Participle";
	modifierMap[N1] = "Modifier: Infinitive";
	modifierMap[N1] = "Modifier: Appositive";
	modifierMap[N1] = "Modifier: Ellipsis";
	modifierMap[N1] = "Modifier: Negation";


	// 8
	std::unordered_map<int, std::string>subjectMap;
	subjectMap[N2] = "Subject: Simple";
	subjectMap[N2] = "Subject: Compound";
	subjectMap[N2] = "Subject: Complete";
	subjectMap[N2] = "Subject: Implied";
	subjectMap[N2] = "Subject: Nominal";
	subjectMap[N2] = "Subject: Passive";
	subjectMap[N2] = "Subject: Infinitive";
	subjectMap[N2] = "Subject: Gerund";

	// 83
	std::unordered_map<int, std::string>linkerMap;
	linkerMap[N3] = "Linking Adverb (Cause or effect): Therefore";
	linkerMap[N3] = "Linking Adverb (Cause or effect): Hence";
	linkerMap[N3] = "Linking Adverb (Cause or effect): Accordingly";
	linkerMap[N3] = "Linking Adverb (Cause or effect): Then";
	linkerMap[N3] = "Linking Adverb (Cause or effect): Thus";
	linkerMap[N3] = "Linking Adverb (Sequence): Next";
	linkerMap[N3] = "Linking Adverb (Sequence): Furthermore";
	linkerMap[N3] = "Linking Adverb (Sequence): In addition";
	linkerMap[N3] = "Linking Adverb (Sequence): Finally";
	linkerMap[N3] = "Linking Adverb (Sequence): Moreover";
	linkerMap[N3] = "Linking Adverb (Time): Before";
	linkerMap[N3] = "Linking Adverb (Time): Meanwhile";
	linkerMap[N3] = "Linking Adverb (Time): Now";
	linkerMap[N3] = "Linking Adverb (Time): Since";
	linkerMap[N3] = "Linking Adverb (Time): Lately";
	linkerMap[N3] = "Linking Adverb (Contrast): However";
	linkerMap[N3] = "Linking Adverb (Contrast): Instead";
	linkerMap[N3] = "Linking Adverb (Contrast): Rather";
	linkerMap[N3] = "Linking Adverb (Contrast): In spite of";
	linkerMap[N3] = "Linking Adverb (Emphasis): Indeed";
	linkerMap[N3] = "Linking Adverb (Emphasis): Of course";
	linkerMap[N3] = "Linking Adverb (Emphasis): Certainly";
	linkerMap[N3] = "Linking Adverb (Summarize): Finally";
	linkerMap[N3] = "Linking Adverb (Summarize): In conclusion";
	linkerMap[N3] = "Linking Adverb (Summarize): In summary";
	linkerMap[N3] = "Linking Adverb (Illustrate): For example";
	linkerMap[N3] = "Linking Adverb (Illustrate): Namely";
	linkerMap[N3] = "Linking Adverb (Illustrate): For instance";
	linkerMap[N3] = "Linking Adverb (Comparison): Also";
	linkerMap[N3] = "Linking Adverb (Comparison): Likewise";
	linkerMap[N3] = "Linking Adverb (Comparison): Similarly";
	linkerMap[N3] = "Coordinating (for)";
	linkerMap[N3] = "Coordinating (and)";
	linkerMap[N3] = "Coordinating (nor)";
	linkerMap[N3] = "Coordinating (but)";
	linkerMap[N3] = "Coordinating (or)";
	linkerMap[N3] = "Coordinating (yet)";
	linkerMap[N3] = "Coordinating (so)";
	linkerMap[N3] = "Subordinating (as)";
	linkerMap[N3] = "Subordinating (after)";
	linkerMap[N3] = "Subordinating (although)";
	linkerMap[N3] = "Subordinating (when)";
	linkerMap[N3] = "Subordinating (where)";
	linkerMap[N3] = "Subordinating (while)";
	linkerMap[N3] = "Subordinating (wherever)";
	linkerMap[N3] = "Subordinating (whenever)";
	linkerMap[N3] = "Subordinating (how)";
	linkerMap[N3] = "Subordinating (however)";
	linkerMap[N3] = "Subordinating (if)";
	linkerMap[N3] = "Subordinating (than)";
	linkerMap[N3] = "Subordinating (though)";
	linkerMap[N3] = "Subordinating (even if)";
	linkerMap[N3] = "Subordinating (even)";
	linkerMap[N3] = "Subordinating (though)";
	linkerMap[N3] = "Subordinating (until)";
	linkerMap[N3] = "Subordinating (unless)";
	linkerMap[N3] = "Subordinating (so that)";
	linkerMap[N3] = "Subordinating (since)";
	linkerMap[N3] = "Correlative (both ... and)";
	linkerMap[N3] = "Correlative (either ... or)";
	linkerMap[N3] = "Correlative (neither ... nor)";
	linkerMap[N3] = "Correlative (not only ...)";
	linkerMap[N3] = "Modal Verbs (can)";
	linkerMap[N3] = "Modal Verbs (could)";
	linkerMap[N3] = "Modal Verbs (may)";
	linkerMap[N3] = "Modal Verbs (might)";
	linkerMap[N3] = "Modal Verbs (must)";
	linkerMap[N3] = "Modal Verbs (shall)";
	linkerMap[N3] = "Modal Verbs (should)";
	linkerMap[N3] = "Modal Verbs (will)";
	linkerMap[N3] = "Modal Verbs (would)";
	linkerMap[N3] = "Hedges (maybe)";
	linkerMap[N3] = "Hedges (sort of)";
	linkerMap[N3] = "Hedges (kind of)";
	linkerMap[N3] = "Intensifier (really)";
	linkerMap[N3] = "Intensifier (very)";
	linkerMap[N3] = "Intensifier (totally)";
	linkerMap[N3] = "Discourse (well)";
	linkerMap[N3] = "Discourse (you know)";
	linkerMap[N3] = "Discourse (like)";
	linkerMap[N3] = "Discourse (okay)";
	linkerMap[N3] = "Politeness (please)";
	linkerMap[N3] = "Politeness (kindly)";


	while (true) {
		int rand0 = std::rand() % 4;
		int rand1 = std::rand() % 7;
		int rand2 = std::rand() % 8;
		int rand3 = std::rand() % 83;

		std::cout << typeMap[rand0] << std::endl;
		std::cout << modifierMap[rand1] << std::endl;
		std::cout << subjectMap[rand2] << std::endl;
		std::cout << linkerMap[rand3] << std::endl;
		std::cout << "\n";

		std::string input;

		char c;
		while (std::cin.get(c)) {
			if (c == '\n') break;
			if (c == 'q') return 0;
		}
	}
	return 0;
}

// Problem 2353: Design a Food Rating System
// Update ratings of foods and return highest-rated food by cuisine.

class FoodRatings {
private:
    // food -> {rating, cuisine}
    unordered_map<string, pair<int, string>> foodData;
    // cuisine -> set of {negative rating, food}, so highest rating comes first
    unordered_map<string, set<pair<int, string>>> cuisineData;

public:
    // Constructor
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            foodData[foods[i]] = {ratings[i], cuisines[i]};
            cuisineData[cuisines[i]].insert({-ratings[i], foods[i]});
        }
    }

    // Change rating of a food
    void changeRating(string food, int newRating) {
        auto old = foodData[food];
        string cuisine = old.second;
        int oldRating = old.first;

        // remove old record
        cuisineData[cuisine].erase({-oldRating, food});
        // insert new record
        cuisineData[cuisine].insert({-newRating, food});
        // update food info
        foodData[food] = {newRating, cuisine};
    }

    // Return highest-rated food in a cuisine
    string highestRated(string cuisine) {
        return cuisineData[cuisine].begin()->second;
    }
};

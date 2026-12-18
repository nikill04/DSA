/*
ALLOCATE MINIMUM PAGES: https://www.geeksforgeeks.org/allocate-minimum-number-pages/

Given an array arr[] and an integer k, where arr[i] denotes the number of pages of a book and k denotes total number of students. All the books need to be allocated to k students in contiguous manner, with each student getting at least one book.

The task is to minimize the maximum number of pages allocated to a student. If it is not possible to allocate books to all students, return -1.

Examples:

Input: arr[] = [12, 34, 67, 90], k = 2
Output: 113
Explanation: Books can be distributed in following ways:

[12] and [34, 67, 90] - The maximum pages assigned to a student is  34 + 67 + 90 = 191.
[12, 34] and [67, 90] - The maximum pages assigned to a student is 67 + 90 = 157.
[12, 34, 67] and [90] - The maximum pages assigned to a student is 12 + 34 + 67 = 113.
The third combination has the minimum pages assigned to a student which is 113.

Input: arr[] = [15, 17, 20], k = 5
Output: -1
Explanation: Since there are more students than total books, it's impossible to allocate a book to each student.

Input: arr[] = [22, 23, 67], k = 1
Output: 112
Explanation: Since there is only 1 student, all books are assigned to that student. So, maximum pages assigned to a student is 22 + 23 + 67 = 112.  */




// class Solution {
//   public:
//     int minOfMax = INT_MAX;
    
//     int findPages(vector<int> &arr, int k) {
//         // code here
//         if(arr.empty() || k > arr.size() || k <= 0) return -1;
//         helper(arr, k - 1, arr.size() - 1, arr[0], arr[0]);
        
//         return minOfMax;
//     }
    
//     void helper(vector<int> & arr, int studentsLeft, int booksLeft, int sum, int currMax) {
//         // studentsLeft doesn't mean the no. of students available to receive books, but the no. of new students who haven't received their first book yet. So, if it's '0', that means we are talking about the last student but doesn't mean all students are completed.
//         int noOfBooks = arr.size();
        
//         if(booksLeft < studentsLeft || studentsLeft < 0) return; // Here see, it is '<' but not '<=' because that means we are even including the last student if we put '='. But, our case is fora, if no students are left.
//         // if(booksLeft < studentsLeft || studentsLeft <= 0 && booksLeft > 0) return;
//         if(studentsLeft == 0 && booksLeft == 0) { 
//             minOfMax = min(minOfMax, currMax);
//             return;
//         }
                
//         int currBook = noOfBooks - booksLeft;
        
//         helper(arr, studentsLeft, booksLeft - 1, sum + arr[currBook], max(sum + arr[currBook], currMax));
//         helper(arr, studentsLeft - 1, booksLeft - 1, arr[currBook], max(arr[currBook], currMax));
        
//         return;
//     }
// };

/*
    Why studentsLeft == 0 && booksLeft == 0?
    if (studentsLeft == 0 && booksLeft == 0) {
        minOfMax = min(minOfMax, currMax);
        return;
    }
    This means:
        - Exactly k students have received books.
        - All books have been allocated.
    It is a successfully completed allocation.
    
    
    If you instead use:
    if (studentsLeft < 0 && booksLeft == 0)
    You would be accepting an allocation where you have used more than k students, which is incorrect, even though all books have been allocated.
    
    
    
    Why not studentsLeft < 0 && booksLeft > 0?
    Because using extra students is invalid irrespective of whether books are remaining or not.
    
    Consider all these possibilities:
    studentsLeft	booksLeft	Meaning	Decision
     0	                2    	Current student can take remaining books	Continue
     0	                0    	Exactly k students, all books allocated	Accept
    -1	                2	    Extra student used	Reject
    -1	                0	    Extra student used	Reject
     2	                0	    Two students haven't received books	Reject
     3	                2	    Insufficient books for remaining students	Reject   
     
     Notice that both cases where studentsLeft == -1 are invalid, regardless of booksLeft

*/





class Solution {
  public:
    
    int findPages(vector<int> &arr, int k) {
        // code here
        if(arr.empty() || k == 0 || k > arr.size()) return -1;
        
        long long start = *max_element(arr.begin(), arr.end());
        long long end = accumulate(arr.begin(), arr.end(), 0LL);
        /* Even though end is long long, accumulate() performs the entire calculation using int(if we would have used '0' instead of '0LL') because its initial value is 0, which is an integer.

           The overflow happens before the result is assigned to end.

           For example:
           long long x = 2000000000 + 2000000000;     // Overflow
           long long y = 2000000000LL + 2000000000;   // Correct

           The destination variable's data type does not determine the data type used during the calculation.
           Similarly, 0LL tells accumulate() to perform the calculation using long long. */
        
        while(start < end) {
            long long mid = start + ((end - start) / 2);
            
            int students = helper(arr, mid);
            
            if(students > k) {
                start = mid + 1;
            }
            else {
                end = mid;
            }
        }
        
        return (int)start;
    }
    
    int helper(vector<int> & arr, long long maxPages) {
        int students = 1;
        long long sum = 0;
        
        for(int pages : arr) {
            if(sum + pages <= maxPages) {
                sum += pages;
            } 
            else {
                students++;
                sum = pages;
            }
        }
        
        return students;
    }
    
};



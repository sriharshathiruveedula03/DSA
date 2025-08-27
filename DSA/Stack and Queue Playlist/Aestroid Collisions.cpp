


vector<int> asteroidCollision(vector<int>& arr) 
{
    stack<int> st;
    int n = arr.size();

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > 0) 
        {
            st.push(arr[i]);  // Push positive asteroids
        }
        else 
        {
            // Handle collision
            while(!st.empty() && st.top() > 0 && st.top() < abs(arr[i])) 
            {
                st.pop();  // Remove smaller positive asteroids
            }

            if(!st.empty() && st.top() == abs(arr[i])) 
            {
                st.pop();  // Destroy both asteroids if they are of equal size
            }
            else if(st.empty() || st.top() < 0) 
            {
                st.push(arr[i]);  // Push negative asteroid if no collision or only negative asteroids left
            }
        }
    }
    // Convert stack to vector
    vector<int> result;
    while(!st.empty()) 
    {
        result.push_back(st.top());
        st.pop();
    }
    
    // Reverse the result to match the order of asteroids
    reverse(result.begin(), result.end());
    
    return result;
}
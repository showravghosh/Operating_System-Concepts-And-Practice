#include <iostream>
using namespace std;

int main()
{
    int et[30], ts, n, i, x = 0, tot = 0;
    char pn[10][10];

    cout << "Enter the no of processes:";
    cin >> n;

    cout << "Enter the time quantum:";
    cin >> ts;

    for(i = 0; i < n; i++)
    {
        cout << "enter process name & estimated time:";
        cin >> pn[i] >> et[i];
        tot += et[i];
    }

    cout << "The processes are:\n";
    for(i = 0; i < n; i++)
        cout << "process " << i+1 << ": " << pn[i] << endl;

    while(x != tot)
    {
        for(i = 0; i < n; i++)
        {
            if(et[i] > ts)
            {
                x += ts;
                cout << pn[i] << " -> " << ts << endl;
                et[i] -= ts;
            }
            else if(et[i] > 0)
            {
                x += et[i];
                cout << pn[i] << " -> " << et[i] << endl;
                et[i] = 0;
            }
        }
    }

    cout << "Total Estimated Time:" << x;

    return 0;
}

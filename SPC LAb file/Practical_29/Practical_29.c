struct Employee {  
   int id;
     char name[25];
    float sal[3];
};
int main() {
    struct Employee e[5] = {
        {1, "Gursharan", {30000, 31000, 32000}},
        {2, "Tanveer", {35000, 35000, 36000}},
        {3, "Gourav", {28000, 29000, 29500}},
        {4, "Mankirat", {40000, 41000, 42000}},
        {5, "Arsh", {33000, 33500, 34000}}
    };   
  for (int i = 0; i < 5; i++)    
     printf("ID:%d | %-6s | 3-Month Sal: %.0f, %.0f, %.0f\n",  e[i].id, e[i].name, e[i].sal[0], e[i].sal[1],e[i].sal[2]);     return 0;
 }

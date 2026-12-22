import json
import os

BASE_DIR = os.path.dirname(os.path.abspath(__file__))
file_path = os.path.join(BASE_DIR, "to_do.json")

def read_file():
  with open(file_path, "r") as file:
    tasks = json.load(file)

  return tasks

def write_file(tasks):
  with open(file_path, "w") as file:
    json.dump(tasks, file, indent=4)


def view_task():
  tasks = read_file()
  print("\n--------------TO DO---------------")
  for task in tasks:
    status = "Completed" if task["isCompleted"] else "Not Completed"
    print(f'{task["id"]} : {task["task"]} - {status}')  
  print("----------------------------------\n")  
      

def add_task():
  tasks = read_file()
  new_task = input("Enter New Task: ").strip()

  if not new_task:
    print("Task cannot be empty!")
    return
  
  new_id = max((task["id"] for task in tasks), default=0) + 1

  new_task_dict = {
    "id" : new_id,
    "task" : new_task,
    "isCompleted" : False
  }

  tasks.append(new_task_dict)
  write_file(tasks)
  print("Task Added Successfully!")

  
def deleteTask():
  delete_task = int(input("Enter task Id to delete: "))
  tasks = read_file()

  for task in tasks:
    if task["id"] == delete_task:
      tasks.remove(task)
      print("Task Deleted!")
      break

  else:
    print("Task Not Found!")
    return

  write_file(tasks)  


def markCompleted():
  completed_task = int(input("Enter task Id to mark as completed: "))
  tasks = read_file()

  for task in tasks:
    if task["id"] == completed_task:
      
      if task["isCompleted"]:
        print("Task already completed!")
        return 
      
      task["isCompleted"] = True
      print("Task Marked Completed!")
      break

  else:
    print("Task Not Found!") 
    return

  write_file(tasks)


while True:

    print("\n========== MY TO-DO APPLICATION ==========")
    print("1. View Tasks")
    print("2. Add Task")
    print("3. Delete Task")
    print("4. Mark Task as Completed")
    print("5. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
      view_task()

    elif choice == "2":
      add_task()

    elif choice == "3":
      deleteTask()

    elif choice == "4":
      markCompleted()

    elif choice == "5":
        print("Thank you for using To-Do Application!")
        break

    else:
        print("Invalid choice!")
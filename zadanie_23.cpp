//https://www.codewars.com/kata/58356a94f8358058f30004b5/train/cpp

std::string flyBy(std::string lamp, std::string drone){
  return lamp.replace(0, drone.size(), drone.size(), 'o');
}

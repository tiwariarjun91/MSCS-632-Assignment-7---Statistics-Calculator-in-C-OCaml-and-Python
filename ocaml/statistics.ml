
(* Calculate mean *)
let calculate_mean numbers =
  let sum =
    List.fold_left
      (fun acc x -> acc +. float_of_int x)
      0.0 numbers
  in
  sum /. float_of_int (List.length numbers)

(* Calculate median *)
let calculate_median numbers =
  let sorted = List.sort compare numbers in
  let n = List.length sorted in

  if n mod 2 = 0 then
    (float_of_int (List.nth sorted (n / 2 - 1)) +.
     float_of_int (List.nth sorted (n / 2))) /. 2.0
  else
    float_of_int (List.nth sorted (n / 2))

(* Count occurrences *)
let count_frequency value numbers =
  List.length (List.filter (fun x -> x = value) numbers)

(* Calculate mode *)
let calculate_mode numbers =
  let unique = List.sort_uniq compare numbers in

  let frequencies =
    List.map
      (fun x -> (x, count_frequency x numbers))
      unique
  in

  let max_frequency =
    List.fold_left
      (fun acc (_, count) -> max acc count)
      0 frequencies
  in

  if max_frequency = 1 && List.length numbers > 1 then
    []
  else
    frequencies
    |> List.filter (fun (_, count) -> count = max_frequency)
    |> List.map fst

(* Display statistics *)
let display_statistics numbers =
  let sorted = List.sort compare numbers in
  let minimum = List.hd sorted in
  let maximum = List.hd (List.rev sorted) in
  let modes = calculate_mode numbers in

  Printf.printf "\n===== Results =====\n";
  Printf.printf "Mean: %.2f\n" (calculate_mean numbers);
  Printf.printf "Median: %.2f\n" (calculate_median numbers);

  Printf.printf "Mode: %s\n"
    (match modes with
     | [] -> "No mode"
     | values ->
         String.concat ", " (List.map string_of_int values));

  Printf.printf "\nAdditional Statistics:\n";
  Printf.printf "Count: %d\n" (List.length numbers);
  Printf.printf "Minimum: %d\n" minimum;
  Printf.printf "Maximum: %d\n" maximum;
  Printf.printf "Range: %Ld\n"
    (Int64.sub (Int64.of_int maximum) (Int64.of_int minimum))

(* Main program *)
let () =
  print_endline "===== Statistics Calculator (OCaml) =====";
  print_string "Enter integers separated by spaces: ";
  flush stdout;

  try
    let numbers =
      read_line ()
      |> String.split_on_char ' '
      |> List.filter (fun x -> x <> "")
      |> List.map int_of_string
    in

    match numbers with
    | [] -> print_endline "Error: Empty list."
    | _ -> display_statistics numbers

  with
  | Failure _ -> print_endline "Error: Invalid integer input."
  | End_of_file -> print_endline "Error: No input provided."

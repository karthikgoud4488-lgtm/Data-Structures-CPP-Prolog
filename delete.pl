list_delete(_, [], []).

list_delete(X, [X|T], T).

list_delete(X, [H|T], [H|R]) :-
    dif(X, H),
    list_delete(X, T, R).

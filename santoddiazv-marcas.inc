\context ChordNames \chords {
	$(if (>= (cadr (ly:version)) 24)
		#{ \set Score.rehearsalMarkFormatter = #format-mark-box-numbers #}
		#{ \set Score.markFormatter = #format-mark-box-numbers #})

	% intro
	\mark \default
	\skip 1*2

	% Santo, santo...
	\mark \default
	\skip 1*4
	\skip 1*4
	\skip 1*5

	% Hosanna...
	\mark \default
	\skip 1*4
	\skip 1*5

	% Bendito el que viene...
	\mark \default
	\skip 1*6

	% Hosanna...
	\mark \default
	\skip 1*4
	%\skip 1*5
}

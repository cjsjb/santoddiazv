\version "2.10.0"
#(ly:set-option 'point-and-click #f)

\header {
	title = "Santo"
	composer = "Daniela Montserrat Díaz Valdés"
	copyright = "Copyright © 2025 Daniela Montserrat Díaz Valdés"
	tagline = "Coro Juvenil San Juan Bosco"
}
#(set-global-staff-size 20)
#(set-default-paper-size "letter")
\paper {
	#(define line-width (* 7 in))
	print-first-page-number = ##t
	ragged-bottom = ##t
	first-page-number = 1
}
global = {
	\time 4/4
}
globalTempo = {
	\tempo 4 = 135
}
\score {
	<<
		% force offset of colliding notes in chords:
		\override Score.NoteColumn #'force-hshift = #1.0

		\include "santoddiazv-acordes.inc"
		\new StaffGroup <<
			\include "santoddiazv-soprano.inc"
			\include "santoddiazv-mezzo.inc"
			\include "santoddiazv-tenor.inc"
		>>
	>>

	\layout {
		\context {
			%\RemoveEmptyStaffContext
		}
	}
}

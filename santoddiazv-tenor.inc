\context Staff = "tenor" \with { \consists Ambitus_engraver } <<
	\set Staff.instrumentName = "Tenor"
	\set Staff.shortInstrumentName = "T."
	\set Staff.midiInstrument = "Voice Oohs"
	\set Score.skipBars = ##t
	\set Staff.printKeyCancellation = ##f
	\new Voice \global
	\new Voice \globalTempo

	\context Voice = "voz-tenor" {
		\override Voice.TextScript #'padding = #2.0
		\override MultiMeasureRest #'expand-limit = 1

		$(let ((val (ly:parser-lookup 'easy))) (if (null? val) #{ #} val))

		\time 4/4
		\clef "treble_8"
		\key g \major

		R1*2  |
		g 4 g 8 a 4 b 4.  |
		a 4 g fis d  |
%% 5
		d 4 ( c 2. ~  |
		c 2 ) r  |
		g 4 g 8 a 4. b 4  |
		d' 4. b 8 ~ b 2  |
		r4 b a g  |
%% 10
		g 4 ( fis 2 ) d 4  |
		e 2 e 4 e  |
		fis 4 fis fis fis  |
		g 2 ( a )  |
		b 1 ~  |
%% 15
		b 2 r4 d'  |
		e' 4. e' e' 4  |
		d' 4. d' d' 4  |
		c' 4 c' b c'  |
		d' 4. d' 4 r8 d' 4  |
%% 20
		e' 4. e' e' 4  |
		d' 4. d' d' 4  |
		c' 4 c' b a  |
		b 4. b 8 ~ b 2 ~  |
		b 2 r4 b  |
%% 25
		b 4. b a 4  |
		g 4. g g 4  |
		a 4 a g a  |
		g 2 ( a  |
		b 1 ~  |
%% 30
		b 2 ) r4 d'  |
		e' 4. e' e' 4  |
		d' 4. d' d' 4  |
		c' 4 c' b c'  |
		d' 4. d' 4 r8 d' 4  |
%% 35
		e' 4. e' e' 4  |
		d' 4. d' d' 4  |
		c' 4 c' b a  |
		b 4. b 8 ~ b 2 ~  |
		b 2 r  |
		\bar "|."
	}

	\new Lyrics \lyricsto "voz-tenor" {
		San -- to, san -- to,
		san -- "to es" el Se -- ñor, __
		Dios del u -- ni -- ver -- so.
		Lle -- nos es -- tán __
		el cie -- "lo y" la tie -- rra de tu glo -- ria. __

		Ho -- san -- na, ho -- san -- na,
		ho -- san -- na en el cie -- lo.
		Ho -- san -- na, ho -- san -- na,
		ho -- san -- na en el cie -- lo. __

		Ben -- di -- "to el" que vie -- ne
		en nom -- bre del Se -- ñor. __

		Ho -- san -- na, ho -- san -- na,
		ho -- san -- na en el cie -- lo.
		Ho -- san -- na, ho -- san -- na,
		ho -- san -- na en el cie -- lo. __
	}
>>

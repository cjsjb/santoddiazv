\context Staff = "mezzo" \with { \consists Ambitus_engraver } <<
	\set Staff.instrumentName = "Mezzosoprano"
	\set Staff.shortInstrumentName = "M."
	\set Staff.midiInstrument = "Voice Oohs"
	\set Score.skipBars = ##t
	\set Staff.printKeyCancellation = ##f
	\new Voice \global
	\new Voice \globalTempo

	\context Voice = "voz-mezzo" {
		\override Voice.TextScript #'padding = #2.0
		\override MultiMeasureRest #'expand-limit = 1

		$(let ((val (ly:parser-lookup 'easy))) (if (null? val) #{ #} val))

		\time 4/4
		\clef "treble"
		\key g \major

		R1*2  |
		g' 4 g' 8 a' 4 b' 4.  |
		a' 4 g' fis' d'  |
%% 5
		d' 4 ( c' 2. ~  |
		c' 2 ) r  |
		g' 4 g' 8 g' 4. g' 4  |
		fis' 4. fis' 8 ~ fis' 2  |
		r4 g' g' g'  |
%% 10
		g' 4 ( fis' 2 ) d' 4  |
		e' 2 e' 4 e'  |
		fis' 4 fis' fis' fis'  |
		g' 2 ( fis' )  |
		g' 1 ~  |
%% 15
		g' 2 r4 g'  |
		g' 4. g' g' 4  |
		g' 4. g' g' 4  |
		fis' 4 fis' e' fis'  |
		g' 4. g' 4 r8 g' 4  |
%% 20
		g' 4. g' g' 4  |
		g' 4. g' g' 4  |
		fis' 4 fis' e' d'  |
		d' 4. d' 8 ~ d' 2 ~  |
		d' 2 r4 g'  |
%% 25
		fis' 4. fis' fis' 4  |
		e' 4. e' e' 4  |
		e' 4 e' d' e'  |
		e' 2 ( fis'  |
		g' 1 ~  |
%% 30
		g' 2 ) r4 g'  |
		g' 4. g' g' 4  |
		g' 4. g' g' 4  |
		fis' 4 fis' e' fis'  |
		g' 4. g' 4 r8 g' 4  |
%% 35
		g' 4. g' g' 4  |
		g' 4. g' g' 4  |
		fis' 4 fis' e' d'  |
		d' 4. d' 8 ~ d' 2 ~  |
		d' 2 r  |
		\bar "|."
	}

	\new Lyrics \lyricsto "voz-mezzo" {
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

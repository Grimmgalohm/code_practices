;; C-x C-e for running selected line or function
;; sum in lisp
(+ 2 3 4)

;; Set a variable in lisp... printing it
(setq mi-nombre "César"
      (message "Hola %s" mi-nombre))

;; let defines variables that just exists into ()
(let ((a 3)
      (b 2))
  (+ a b))

;; defun defines a function :v caution: lisp returns always the last line
;; funcking dont kwow how to set it xD
(defun cuadrado (x)
  (* x x))
(cuadrado (5))


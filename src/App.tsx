
import { Route, Routes } from 'react-router-dom'
import './App.css'
import Home from './components/Home.tsx'
import Header from './components/Header.tsx'
function App() {
  return (
    <>
      <Header />
 <Routes>
        <Route path="/" element={<Home />} />
      </Routes>
     
          
    </>
  )
}

export default App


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
        {/* then route from the home page to the project page when the user clicks on the project link in the header */}
        
      </Routes>
     
          
    </>
  )
}

export default App
